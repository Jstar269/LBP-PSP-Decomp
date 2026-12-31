/* LBPMATCH module=EBOOT.BIN start=0x089e39c8 end=0x089e3b04 symbol=FUN_089e39c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

template <>
struct KeyLess<PendingIcon *> {
    bool operator()(const PendingIcon *a, const PendingIcon *b) const
    {
        if (a->index != b->index)
            return a->index < b->index;
        if (a->range != b->range)
            return a->range->span.unk08 < b->range->span.unk08;
        return a->grid < b->grid;
    }
};

struct RequestMembers_089e39c8;
typedef UniqueTree<PendingIcon *, RequestMembers_089e39c8> RequestTree_089e39c8;
extern "C" RbNode *FUN_089e38b8(RequestTree_089e39c8 *, RbNode *, RbNode *, PendingIcon *const &);

struct RequestMembers_089e39c8 {
    static TreeIterator insert(RequestTree_089e39c8 *tree, RbNode *x, RbNode *parent, PendingIcon *const &request)
    {
        return FUN_089e38b8(tree, x, parent, request);
    }
};

extern "C" TreeInsertion FUN_089e39c8(RequestTree_089e39c8 *tree, PendingIcon *const &request)
{
    return tree->insert_unique(request);
}
