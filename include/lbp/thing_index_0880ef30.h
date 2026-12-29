#ifndef LBP_THING_INDEX_0880EF30_H
#define LBP_THING_INDEX_0880EF30_H
/* The owner of three trees and two lists of things, with the insertion of a thing under its id. */
#include "lbp/part_flags_0880504c.h"
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"
#include "lbp/tree_insert_result.h"

struct ThingNode_0880ef30 : ListLink {
    Thing_0880504c *thing;
};

struct ThingEntry_0880ef30 {
    unsigned id;
    Thing_0880504c *thing;
    ThingEntry_0880ef30(unsigned key, Thing_0880504c *value) : id(key), thing(value) {}
};

struct ThingIndex_0880ef30 {
    char pad_00[24];
    RbTree tree_18;   /* +24 */
    ListLink list_30; /* +48 */
    char pad_38[24];
    ListLink list_50; /* +80 */
    RbTree tree_58;   /* +88 */
};
#endif
