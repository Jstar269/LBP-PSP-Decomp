/* LBPMATCH module=EBOOT.BIN start=0x089ba780 end=0x089ba8fc symbol=FUN_089ba780 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/group_children_089ba660.c; exact match verified; names and types await human review. */
#include "lbp/item_group_layout.h"
extern const struct Rd4dIntPair DAT_08bc09ec;

extern void FUN_0897a15c(struct ItemGroupChild *, const struct Rd4dIntPair *, int);
extern void FUN_08979df8(struct ItemGroupChild *, int);
struct ItemGroup *FUN_089ba780(struct GroupSource *source)
{
    int option = source->option;
    struct ItemGroup *group = FUN_08a9e838(sizeof(*group));
    FUN_08978cb8(group, 6, 3, option);
    struct Rd4dIntPair builder;
    /* The shared pair setter accepts two words. The child builder reads the first as its parent. */
    FUN_08978184(&builder, (int)group, source->resources);
    extern const struct Rd4dIntPair DAT_08bc09fc;
    struct GroupRef *last;
    struct GroupRef *ref;
    struct GroupRef *first = 0;
    FUN_089782e8(&builder, 0, 7, &DAT_08bc09fc, &first, 1);
    if (first && --first->references == 0)
        first->vtable->destroy(first);
    ref = 0;
    struct ItemGroupChild *child = FUN_089782e8(&builder, 1, 73, 0, &ref, 1);
    if (ref && !--ref->references)
        ref->vtable->destroy(ref);
    FUN_0897a15c(child, &DAT_08bc09ec, 1);
    last = 0;
    child = FUN_089782e8(&builder, 2, 72, 0, &last, 1);
    if (last && !--last->references)
        last->vtable->destroy(last);
    FUN_08979df8(child, 11000);
    return group;
}
