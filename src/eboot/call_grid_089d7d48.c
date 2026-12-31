/* LBPMATCH module=EBOOT.BIN start=0x089d7d48 end=0x089d7dc8 symbol=FUN_089d7d48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

struct RangeGrid;
/* The C return value of a cell iterator. */
struct GridPosition { struct TbCell *cell; };
extern struct TbCell *FUN_089d3ad0(struct RangeGrid *, struct GridRange *, int);
extern struct GridPosition FUN_089d78d4(struct RangeGrid *, struct TbChild *, struct GridRange *, int, struct TbCell *);

struct GridPosition FUN_089d7d48(struct RangeGrid *self, struct TbChild *item, struct GridRange *node, int index)
{
    struct GridSpan *span = &node->span;
    struct TbCell *entry = span->end;
    if (index < span->count)
        entry = FUN_089d3ad0(self, node, index);
    return FUN_089d78d4(self, item, node, index, entry);
}
