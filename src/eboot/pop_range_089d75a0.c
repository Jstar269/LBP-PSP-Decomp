/* LBPMATCH module=EBOOT.BIN start=0x089d75a0 end=0x089d7658 symbol=FUN_089d75a0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/FUN_0898117c.c; revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"
struct Owner_089d75a0 { char pad[144]; struct ListLink ranges; };
extern void FUN_089d71ac(void *, struct GridRange *, struct TbCell *);
extern void FUN_089d705c(void *, struct GridRange *, int);
extern void FUN_08b88fc8(struct ListLink *);
extern void FUN_08a9e0cc(void *);

void FUN_089d75a0(struct Owner_089d75a0 *grid)
{
    struct ListLink *head = &grid->ranges;
    struct GridRange *range = (struct GridRange *)head->prev;
    __typeof__(range->span) *span = &range->span;
    if (span->count) {
        struct TbCell *it = span->begin;
        while (it != span->end) {
            struct ListLink *next = it->link.next;
            FUN_089d71ac(grid, range, it);
            it = (struct TbCell *)next;
        }
    }
    FUN_089d705c(grid, range, 0);
    if (span->label)
        span->label->vt->destroy(span->label);
    span->label = 0;
    struct ListLink *last = head->prev;
    FUN_08b88fc8(last);
    FUN_08a9e0cc(last);
}
