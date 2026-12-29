#ifndef LBP_LIMITED_CACHE_0887B02C_H
#define LBP_LIMITED_CACHE_0887B02C_H
/* A resource cache that keeps no more entries than its limit: a ring of the keys tells which entry goes first. Calls names the
   cache's own out-of-line map functions. */
#include "lbp/cached_resource_0884dc88.h"
#include "lbp/map_tree.h"

struct CacheLoader {};

/* The place of a key in the ring, as the ring's own map keeps it. */
template <class Key>
struct KeyPlace {
    Key key;
    unsigned place;
    KeyPlace(const Key &k, const unsigned &at) : key(k), place(at) {}
};
template <class Key, class Calls>
struct KeyRing : CacheLoader {
    unsigned head;
    unsigned tail;
    unsigned capacity;
    bool full;
    CacheMap<Key> places;
    Key *keys;

    /* std::map::insert: hands on what the tree's own insertion returns. */
    TreeInsertion insert(const KeyPlace<Key> &place)
    {
        TreeInsertion made = Calls::insertPlace(&places, place);
        return TreeInsertion(made.first, made.second);
    }

    void push(const Key &key)
    {
        if (full) {
            Calls::erasePlace(&places, keys[tail]);
            Calls::clear(keys[tail]);
            tail = (tail + 1) & (capacity - 1);
            full = false;
        }
        keys[head] = key;
        insert(KeyPlace<Key>(key, head));
        head = (head + 1) & (capacity - 1);
        if (head == tail)
            full = true;
    }
};

template <class Key, class Calls>
struct LimitedCache : ResourceCache<Key> {
    typedef CacheNode<Key> Node;
    typedef KeyRing<Key, Calls> Ring;
    unsigned limit;

    Ring *ring() { return static_cast<Ring *>(this->loader); }

    static void erase(RbTree &map, RbNode *at, RbNode *last)
    {
        Node *node = static_cast<Node *>(FUN_08b89b70(at, last));
        releaseMessage(node->entry.handle.p);
        SystemHeapNodes().release(node, sizeof(Node));
        --map.count;
    }

    static void set(CacheEntry &entry, int user, unsigned flags)
    {
        entry.unk_00 = user;
        entry.state = 1;
        if (flags & 1)
            entry.state = 0;
        else if (flags & 2)
            entry.state = 1;
        if (flags & 4)
            entry.unk_04 = true;
    }

    bool put(const Key &key, const RequestHandle &handle, bool replace, int user, unsigned flags)
    {
        RbNode *last = &this->map.header;
        RbNode *at = Calls::find(&this->map, key);
        bool found = at != last;
        if (!replace && found)
            return false;
        if (!found) {
            if (limit && this->map.count >= limit) {
                RbNode *oldest = Calls::find(&this->map, ring()->keys[ring()->tail]);
                if (this->dropped)
                    this->dropped(&static_cast<Node *>(oldest)->entry.handle, this->context);
                erase(this->map, oldest, last);
            }
        } else {
            CacheEntry &entry = static_cast<Node *>(at)->entry;
            Calls::assign(&entry.handle, handle);
            set(entry, user, flags);
            if (this->loader)
                Calls::touch(ring(), key);
            return true;
        }
        CacheEntry &entry = *Calls::index(&this->map, key);
        Calls::assign(&entry.handle, handle);
        set(entry, user, flags);
        if (this->loader)
            ring()->push(key);
        return true;
    }
};
#endif
