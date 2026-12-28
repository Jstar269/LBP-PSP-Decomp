#ifndef LBP_RESOURCE_MAP_H
#define LBP_RESOURCE_MAP_H
/* The resource map: a counted message and a number under an id, kept in std::_Rb_tree of GCC 4.0's library. */
#include "lbp/posted_message.h"
#include "lbp/request_tree_owners.h"

struct Value_0885e9dc {
    PostedRef *ref;
    int unk_04;
    Value_0885e9dc() : ref(0) {}
    Value_0885e9dc(const Value_0885e9dc &other);
    ~Value_0885e9dc() { releaseMessage(ref); }
};
struct ResourcePair {
    unsigned first;
    Value_0885e9dc second;
    ResourcePair(const unsigned &k, const Value_0885e9dc &v) : first(k), second(v) {}
};
struct ResourceNode : RbNode {
    ResourcePair value;
};
extern "C" RbNode *FUN_08b89838(RbNode *);   /* std::_Rb_tree_increment */
extern "C" RbNode *FUN_08b898a8(RbNode *);   /* std::_Rb_tree_decrement */
struct ResourceIterator {
    RbNode *node;
    ResourceIterator(RbNode *at) : node(at) {}
    ResourcePair &value() const { return static_cast<ResourceNode *>(node)->value; }
    const unsigned &key() const { return value().first; }
    bool operator==(const ResourceIterator &other) const { return node == other.node; }
    ResourceIterator &operator++() { node = FUN_08b89838(node); return *this; }
    ResourceIterator &operator--() { node = FUN_08b898a8(node); return *this; }
};
extern "C" ResourceIterator FUN_0885e23c(RequestIndex *, const unsigned &);   /* lower bound */
extern "C" ResourceIterator FUN_0885f7d0(RequestIndex *, RbNode *, RbNode *, const ResourcePair &);
extern "C" ResourceIterator FUN_0885f99c(RequestIndex *, ResourceIterator, const ResourcePair &);
#endif
