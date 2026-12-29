/* LBPMATCH module=EBOOT.BIN start=0x089d3bac end=0x089d3bd4 symbol=FUN_089d3bac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

/* A range of a grid in the grid's list. */
struct RangeNode_089d3bac {
    struct ListLink link;
    int key;
};

/* Finds the range with this key; the end of the list when there is none. */
struct ListLink *FUN_089d3bac(struct TbGrid *self, int key)
{
    struct ListLink *node = self->ranges.next;
    struct ListLink *end = &self->ranges;
    while (node != end) {
        if (((struct RangeNode_089d3bac *)node)->key == key)
            return node;
        node = node->next;
    }
    return end;
}
