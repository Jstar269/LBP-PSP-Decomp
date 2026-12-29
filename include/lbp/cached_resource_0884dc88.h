#ifndef LBP_CACHED_RESOURCE_0884DC88_H
#define LBP_CACHED_RESOURCE_0884DC88_H
/* A keyed cache of request handles: a map from a key to an entry, with a loader that is told of each use. */
#include "lbp/request_handle.h"
#include "lbp/rd1c_rbtree.h"

struct CacheEntry {
    int unk_00;
    bool unk_04;
    int state;
    RequestHandle handle;
};

template <class Key>
struct CacheNode : RbNode {
    Key key;
    CacheEntry entry;
};

template <class Key>
struct CacheMap : RbTree {};

struct CacheLoader;

template <class Key>
struct ResourceCache {
    int unk_00;
    void (*dropped)(RequestHandle *, void *);   /* told of the entry that is put out */
    void *context;
    CacheLoader *loader;
    CacheMap<Key> map;
};

#endif
