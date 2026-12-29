#ifndef LBP_ENTITY_08805688_H
#define LBP_ENTITY_08805688_H
/* What the selection code adds to the world's objects (scene_object_08a31c54.h): lists of them, maps by id, and the
   objects that hang below others. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/std_tree.h"

extern "C" {
    void FUN_0880f9b0(void *to, const void *from);   /* the copy constructor of a list of pointers */
    void FUN_08b88fac(ListLink *node, ListLink *before);   /* std::_List_node_base::hook */
}

/* std::list on the game heap. */
template<class T>
struct GameList {
    struct Item : ListLink {
        T value;
    };
    struct Place {
        ListLink *link;
        explicit Place(ListLink *at) : link(at) {}
        T &operator*() const { return static_cast<Item *>(link)->value; }
        Place &operator++() { link = link->next; return *this; }
        bool operator!=(const Place &other) const { return link != other.link; }
    };
    struct ConstPlace {
        const ListLink *link;
        explicit ConstPlace(const ListLink *at) : link(at) {}
        const T &operator*() const { return static_cast<const Item *>(link)->value; }
        ConstPlace &operator++() { link = link->next; return *this; }
        bool operator!=(const ConstPlace &other) const { return link != other.link; }
    };
    ListLink head;

    Place begin() { return Place(head.next); }
    Place end() { return Place(&head); }
    ConstPlace begin() const { return ConstPlace(head.next); }
    ConstPlace end() const { return ConstPlace(&head); }

    GameList() { head.next = &head; head.prev = &head; }
    GameList(const GameList &from) { FUN_0880f9b0(this, &from); }
    ~GameList()
    {
        Item *last = static_cast<Item *>(&head);
        Item *node = static_cast<Item *>(last->next);
        while (node != last) {
            Item *done = node;
            node = static_cast<Item *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(Item));
        }
    }
    unsigned size() const
    {
        unsigned n = 0;
        for (ConstPlace it = begin(); it != end(); ++it)
            ++n;
        return n;
    }
    T &front() { return *begin(); }
    void push_back(const T &value)
    {
        Item *node = static_cast<Item *>(FUN_08adbb84(game_heap(), sizeof(Item)));
        new (&node->value) T(value);
        FUN_08b88fac(node, &head);
    }
};

inline unsigned countLinks(const ListLink &head)
{
    unsigned n = 0;
    for (const ListLink *link = head.next; link != &head; link = link->next)
        ++n;
    return n;
}
/* The collision spaces of a body's first shape, 0 when it has none. */
inline unsigned shapeSpaces(const SceneBody *body)
{
    const ListLink *first = body->shapes.head.next;
    return countLinks(body->shapes.head) ? static_cast<const ShapeNode *>(first)->shape->spaces : 0;
}

enum { ENTITY_GROUP = 35 };

/* The types that stand for a whole group once one of them is in it. */
inline bool leadsGroup(const SceneObject *entity)
{
    switch (entity->type) {
    case 6: case 43: case 48: case 49: case 53: case 55:
        return true;
    }
    return false;
}

/* An object that can hang below another one. */
struct LinkedEntity : SceneObject {
    LinkedEntity *parent;
    GameList<LinkedEntity *> children;
};

/* std::map from an object's id to T on the game heap: the value of a node, and the part of the map the code reads. */
template<class T>
struct IdPair {
    int first;
    T second;
    IdPair(const int &id, const T &value) : first(id), second(value) {}
};

template<class T>
struct IdMap : RbTree {
    struct Place : TreeIterator {
        Place(const TreeIterator &at) : TreeIterator(at) {}
        IdPair<T> &operator*() const { return static_cast<TreeNode<IdPair<T> > *>(node)->key; }
        IdPair<T> *operator->() const { return &static_cast<TreeNode<IdPair<T> > *>(node)->key; }
    };
    Place begin() { return TreeIterator(header.left); }
    Place end() { return TreeIterator(&header); }
    unsigned size() const { return count; }
};

#endif
