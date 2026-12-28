#ifndef LBP_MAP_TREE_H
#define LBP_MAP_TREE_H

/* std::map / std::set trees whose values own references: construction, _M_erase and destruction as libstdc++ (GCC 4.0)
   instantiates them. Value is the whole pair; Nodes names the heap that owns the nodes. */
#include "lbp/std_tree.h"
#include "lbp/locked_delete_ref.h"

struct GameHeapNodes : GameNodes {
    template <class Value> void destroy(Value *value) { value->~Value(); }
    void release(void *node, unsigned size) { FUN_08adbc24(game_heap(), node, size); }
};

struct SystemHeapNodes : SystemNodes {
    template <class Value> void destroy(Value *value) { value->~Value(); }
    void release(void *node, unsigned size)
    {
        SysHeap *heap = sys_heap();
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, node, size);
        FUN_08ad2810(heap->lock);
    }
};

/* The comparison object of a tree keyed by an integer (std::less). */
struct TreeCompare {};

/* _Rb_tree_impl: the allocator, the comparison and the header. */
template <class Nodes>
struct TreeImpl : Nodes {
    TreeCompare compare;
    RbNode header;
    unsigned count;

    TreeImpl(const Nodes &nodes, const TreeCompare &less) : Nodes(nodes), compare(less), header(), count(0)
    {
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

/* The out-of-line _M_erase of a tree type: ERASE_INSTANCE names it where a source calls it. */
template <class Value, class Nodes>
struct EraseInstance;

#define ERASE_INSTANCE(VALUE, NODES, FUNCTION) \
    extern "C" void FUNCTION(MapTree<VALUE, NODES> *tree, RbNode *node); \
    template <> \
    struct EraseInstance<VALUE, NODES> { \
        static void erase(MapTree<VALUE, NODES> *tree, RbNode *node) { FUNCTION(tree, node); } \
    }

/* _Rb_tree. */
template <class Value, class Nodes>
struct MapTree {
    struct Node : RbNode {
        Value value;
    };

    TreeImpl<Nodes> impl;

    MapTree(const TreeCompare &less, const Nodes &nodes) : impl(nodes, less) {}
    ~MapTree() { erase_all(root()); }

    RbNode *root() { return impl.header.parent; }

    Nodes get_allocator() const { return static_cast<const Nodes &>(impl); }

    void destroy_node(Node *node)
    {
        get_allocator().destroy(&node->value);
        impl.Nodes::release(node, sizeof(Node));
    }

    /* _M_erase: frees a subtree without rebalancing. */
    void erase_subtree(RbNode *node)
    {
        while (node != 0) {
            erase_subtree(node->right);
            RbNode *left = node->left;
            destroy_node(static_cast<Node *>(node));
            node = left;
        }
    }

    /* The same member where its own out-of-line instance belongs to another source. */
    void erase_all(RbNode *node)
    {
        while (node != 0) {
            EraseInstance<Value, Nodes>::erase(this, node->right);
            RbNode *left = node->left;
            destroy_node(static_cast<Node *>(node));
            node = left;
        }
    }
};

/* The game's map type: derived from the tree, default comparison and allocator. */
template <class Value, class Nodes>
struct OwningMap : MapTree<Value, Nodes> {
    OwningMap() : MapTree<Value, Nodes>(TreeCompare(), Nodes()) {}
};

/* A reference to a message object, dropped under the message lock. */
struct MessageRef {
    LockedRef *object;

    MessageRef() : object(0) {}
    ~MessageRef() { releaseMessage(object); }
};

/* A reference to an object deleted through its virtual destructor. */
struct DeleteRef {
    LockedDeleteRef *object;

    DeleteRef() : object(0) {}
    ~DeleteRef() { releaseLockedRef(object); }
};

struct Obj;
extern "C" void FUN_088050b8(Obj *o);

/* A reference to a resource, dropped by the out-of-line release. */
struct ObjRef {
    Obj *object;

    ObjRef() : object(0) {}
    ~ObjRef()
    {
        if (object)
            FUN_088050b8(object);
    }
};

#endif
