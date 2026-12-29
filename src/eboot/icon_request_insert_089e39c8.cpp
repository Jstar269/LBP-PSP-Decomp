/* LBPMATCH module=EBOOT.BIN start=0x089e39c8 end=0x089e3b04 symbol=FUN_089e39c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

template <>
struct KeyLess<IconRequest *> {
    bool operator()(const IconRequest *a, const IconRequest *b) const
    {
        if (a->index != b->index)
            return a->index < b->index;
        if (a->range != b->range)
            return a->range->span.unk08 < b->range->span.unk08;
        return a->grid < b->grid;
    }
};

struct RequestMembers_089e39c8;
typedef UniqueTree<IconRequest *, RequestMembers_089e39c8> RequestTree_089e39c8;
extern "C" RbNode *FUN_089e38b8(RequestTree_089e39c8 *, RbNode *, RbNode *, IconRequest *const &);

struct RequestMembers_089e39c8 {
    static TreeIterator insert(RequestTree_089e39c8 *tree, RbNode *x, RbNode *parent, IconRequest *const &request)
    {
        return FUN_089e38b8(tree, x, parent, request);
    }
};

extern "C" TreeInsertion FUN_089e39c8(RequestTree_089e39c8 *tree, IconRequest *const &request)
{
    return tree->insert_unique(request);
}
