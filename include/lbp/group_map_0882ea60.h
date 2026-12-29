#ifndef LBP_GROUP_MAP_0882EA60_H
#define LBP_GROUP_MAP_0882EA60_H
/* A map of owned groups (each with a list) that keeps its own position for a walk. */
#include "lbp/owning_list.h"

extern "C" void FUN_0882e9e8(RbTree *tree);

struct Group_0882ea60 {
    int unk_00;
    OwningList<int, GameHeapNodes> list;
};

struct GroupNode_0882ea60 : RbNode {
    unsigned key[2];
    Group_0882ea60 *group; /* +24 */
};

struct GroupMap_0882ea60 : RbTree {
    TreeIterator position; /* +24 */

    void delete_groups()
    {
        for (position = header.left; position != TreeIterator(&header); ++position)
            delete static_cast<GroupNode_0882ea60 *>(position.node)->group;
    }
};
#endif
