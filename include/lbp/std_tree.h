#ifndef LBP_STD_TREE_H
#define LBP_STD_TREE_H

/* The insertion members of std::_Rb_tree as libstdc++ (GCC 4.0) instantiates them for std::map and std::set.
   Only the key is compared, so Key stands for the whole value here. Members names the tree's own out-of-line
   functions: insert (_M_insert) and insert_unique. */
#include "lbp/game_heap.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/sys_heap.h"

/* The heap pointers are inline functions' statics: the game heap (0x08be84a0) and the system heap (0x08be84ac), used
   under its own lock. */
inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }

extern "C" {
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_08b899e4(bool insert_left, RbNode *x, RbNode *parent, RbNode *header);   /* std::_Rb_tree_insert_and_rebalance */
    RbNode *FUN_08b89838(RbNode *);   /* std::_Rb_tree_increment */
    RbNode *FUN_08b898a8(RbNode *);   /* std::_Rb_tree_decrement */
}

struct TreeIterator {
    RbNode *node;

    TreeIterator(RbNode *at) : node(at) {}
    TreeIterator &operator++() { node = FUN_08b89838(node); return *this; }
    TreeIterator &operator--() { node = FUN_08b898a8(node); return *this; }
    bool operator==(const TreeIterator &other) const { return node == other.node; }
    bool operator!=(const TreeIterator &other) const { return node != other.node; }
};

struct TreeInsertion {
    TreeIterator first;
    bool second;

    TreeInsertion(const TreeIterator &at, const bool &inserted) : first(at), second(inserted) {}
};

template <class Key>
struct TreeNode : RbNode {
    Key key;
};

/* std::less<Key>. */
template <class Key>
struct KeyLess {
    bool operator()(const Key &a, const Key &b) const { return a < b; }
};

/* std::_Rb_tree::find. The result is a pointer to the node with its key: set from the bound before the key is compared,
   it keeps the test for the end a branch, as the game has it. */
template <class Key>
struct KeyTree : RbTree {
    typedef TreeNode<Key> Node;

    static const Key &key_of(const RbNode *node) { return static_cast<const Node *>(node)->key; }
    Node *first() { return static_cast<Node *>(header.parent); }
    Node *last() { return static_cast<Node *>(&header); }
    TreeIterator end() { return TreeIterator(last()); }

    static RbNode *lower_bound(RbNode *x, RbNode *y, const Key &key)
    {
        KeyLess<Key> less;
        while (x != 0)
            if (!less(key_of(x), key)) {
                y = x;
                x = x->left;
            } else
                x = x->right;
        return y;
    }

    Node *find(const Key &key)
    {
        KeyLess<Key> less;
        RbNode *bound = lower_bound(header.parent, &header, key);
        Node *found = static_cast<Node *>(bound);
        if (bound == &header || less(key, key_of(found)))
            found = static_cast<Node *>(&header);
        return found;
    }

    /* The same member with an iterator as its result: the test for the end selects without a branch. */
    TreeIterator find_iterator(const Key &key)
    {
        KeyLess<Key> less;
        Node *x = first();
        Node *y = last();
        while (x != 0)
            if (!less(key_of(x), key))
                y = x, x = static_cast<Node *>(x->left);
            else
                x = static_cast<Node *>(x->right);
        TreeIterator bound = TreeIterator(y);
        return (bound == end() || less(key, key_of(bound.node))) ? end() : bound;
    }
};

template <class Key, class Members>
struct UniqueTree : RbTree {
    static const Key &key_of(const RbNode *node) { return static_cast<const TreeNode<Key> *>(node)->key; }
    TreeIterator begin() { return header.left; }
    TreeIterator end() { return &header; }

    TreeInsertion insert_unique(const Key &key)
    {
        KeyLess<Key> less;
        RbNode *x = header.parent;
        RbNode *y = &header;
        bool before = true;
        while (x != 0) {
            y = x;
            before = less(key, key_of(x));
            x = before ? x->left : x->right;
        }
        TreeIterator j = y;
        if (before) {
            if (j == begin())
                return TreeInsertion(Members::insert(this, x, y, key), true);
            else
                --j;
        }
        if (less(key_of(j.node), key))
            return TreeInsertion(Members::insert(this, x, y, key), true);
        return TreeInsertion(j, false);
    }

    TreeIterator insert_hint(TreeIterator position, const Key &key)
    {
        KeyLess<Key> less;
        if (position.node == &header) {
            RbNode *last;
            if (count > 0 && less(key_of(last = header.right), key))
                return Members::insert(this, 0, last, key);
            else
                return Members::insert_unique(this, key).first;
        } else if (less(key, key_of(position.node))) {
            TreeIterator before = position;
            if (position.node == header.left)
                return Members::insert(this, header.left, header.left, key);
            else if (less(key_of((--before).node), key)) {
                if (before.node->right == 0)
                    return Members::insert(this, 0, before.node, key);
                else
                    return Members::insert(this, position.node, position.node, key);
            } else
                return Members::insert_unique(this, key).first;
        } else if (less(key_of(position.node), key)) {
            TreeIterator after = position;
            if (position.node == header.right)
                return Members::insert(this, 0, header.right, key);
            else if (less(key, key_of((++after).node))) {
                if (position.node->right == 0)
                    return Members::insert(this, 0, position.node, key);
                else
                    return Members::insert(this, after.node, after.node, key);
            } else
                return Members::insert_unique(this, key).first;
        } else
            return position;
    }
};

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *at) throw() { return at; }
#endif

/* Node allocators: the game heap, and the system heap under its lock. */
struct GameNodes {
    static void *allocate(unsigned size) { return FUN_08adbb84(game_heap(), size); }
};

struct SystemNodes {
    static void *allocate(unsigned size)
    {
        SysHeap *heap = sys_heap();
        FUN_08ad3088(heap->lock);
        void *node = FUN_08adbb84(heap, size);
        FUN_08ad2810(heap->lock);
        return node;
    }
};

template <class Value, class Nodes>
struct NodeTree : RbTree {
    typedef TreeNode<Value> Node;

    static RbNode *create_node(const Value &value)
    {
        Node *node = static_cast<Node *>(Nodes::allocate(sizeof(Node)));
        new (&node->key) Value(value);
        return node;
    }

    /* _M_insert: links a new node below parent. */
    TreeIterator insert(RbNode *x, RbNode *parent, const Value &value)
    {
        bool insert_left = (x != 0 || parent == &header || KeyLess<Value>()(value, static_cast<Node *>(parent)->key));
        RbNode *node = create_node(value);
        FUN_08b899e4(insert_left, node, parent, &header);
        ++count;
        return node;
    }
};

/* The same member for a tree whose _M_create_node is out of line. */
template <class Value, class Members>
struct LinkTree : RbTree {
    TreeIterator insert(RbNode *x, RbNode *parent, const Value &value)
    {
        bool insert_left = (x != 0 || parent == &header || KeyLess<Value>()(value, static_cast<TreeNode<Value> *>(parent)->key));
        RbNode *node = Members::create_node(this, value);
        FUN_08b899e4(insert_left, node, parent, &header);
        ++count;
        return node;
    }
};

extern "C" {
    void FUN_08adbc24(void *heap, void *node, unsigned size);
    RbNode *FUN_08b89b70(RbNode *node, RbNode *header);   /* std::_Rb_tree_rebalance_for_erase */
}

/* Erasing members of a tree of plain values. Members names its out-of-line _M_erase (erase_subtree) and frees a node. */
template <class Value, class Members>
struct ErasableTree : RbTree {
    typedef TreeNode<Value> Node;

    static void destroy_node(RbNode *node) { Members::free_node(node, sizeof(Node)); }

    void erase_subtree(RbNode *node)
    {
        while (node != 0) {
            Members::erase_subtree(this, node->right);
            RbNode *left = node->left;
            destroy_node(node);
            node = left;
        }
    }

    void clear()
    {
        erase_subtree(header.parent);
        header.left = &header;
        header.parent = 0;
        header.right = &header;
        count = 0;
    }

    void erase(TreeIterator position)
    {
        RbNode *node = FUN_08b89b70(position.node, &header);
        destroy_node(node);
        --count;
    }

    void erase(TreeIterator first, TreeIterator last)
    {
        if (first == TreeIterator(header.left) && last == TreeIterator(&header))
            clear();
        else
            while (first != last) {
                TreeIterator position = first;
                ++first;
                erase(position);
            }
    }
};

#endif
