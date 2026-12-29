/* LBPMATCH module=EBOOT.BIN start=0x088120d4 end=0x088121cc symbol=FUN_088120d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/selection_0880ae20.h"

extern "C" bool FUN_0880be1c(Selection *self, GameList<LinkedEntity *> list);

typedef GameList<LinkedEntity *> LinkedList;
typedef GameList<LinkedEntity *> LinkedList;
inline bool part(Selection *self, LinkedEntity *entity) { return FUN_0880be1c(self, entity->children); }
inline bool all(Selection *self, LinkedEntity *entity) { if (!entity->children.size()) return false; if (FUN_0880be1c(self, entity->children)) return true; return false; }
inline bool canSplit(Selection *self, LinkedEntity *entity)
{
    if (entity->parent)
        return true;
    if (entity->children.size() == 0)
        return false;
    bool found = FUN_0880be1c(self, entity->children);
    if (found)
        return true;
    return false;
}
extern "C" bool FUN_088120d4(Selection *self)
{
    if (self->objects.size() != 1)
        return false;
    LinkedEntity *entity = static_cast<LinkedEntity *>(self->objects.front());
    if (!entity->v44())
        return false;
    return canSplit(self, entity);
}

// NOT exact: 62/62 words, 27 in place (13 when aligned).
// The second size() test and the by-value copy each compute entity + 156 on their own in the original (ai a0,s0,156 for the loop, ai a1,s0,156
// for the copy), and the parent test is bnezl with li v0,1 in its slot. Here the address is computed once, before the parent test.
// Ruled out: early returns, one || expression, nested ifs, a predicate inline function by entity, by reference and by value, a bool result.
// near miss from lane ad1227-m13 (unreviewed)
