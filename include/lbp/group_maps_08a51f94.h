#ifndef LBP_GROUP_MAPS_08A51F94_H
#define LBP_GROUP_MAPS_08A51F94_H
/* The world object's maps from an id to its items, one map a group, and the table with the order of the groups. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/scene_object_08a31c54.h"

struct GroupNode_08a51f94 : RbNode {
    int id;
    SceneObject *item;
};

extern "C" {
    extern int DAT_08bc5f04[59];
    RbNode *FUN_08b898a0(const RbNode *node);   /* std::_Rb_tree_increment for const nodes */
}

struct GroupIterator_08a51f94 {
    RbNode *node;
    explicit GroupIterator_08a51f94(RbNode *at) : node(at) {}
    GroupIterator_08a51f94 &operator++() { node = FUN_08b898a0(node); return *this; }
    bool operator!=(const GroupIterator_08a51f94 &other) const { return node != other.node; }
    SceneObject *item() const { return static_cast<GroupNode_08a51f94 *>(node)->item; }
};
struct GroupMap_08a51f94 : RbTree {
    GroupIterator_08a51f94 begin() { return GroupIterator_08a51f94(header.left); }
    GroupIterator_08a51f94 end() { return GroupIterator_08a51f94(&header); }
};
struct Groups_08a51f94 {
    char unk_00[24];
    GroupMap_08a51f94 maps[1];
};
#endif
