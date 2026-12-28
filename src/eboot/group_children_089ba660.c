/* LBPMATCH module=EBOOT.BIN start=0x089ba660 end=0x089ba780 symbol=FUN_089ba660 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/group_with_child_089c8da0.c; exact match verified; names and types await human review. */
#include "lbp/item_group_layout.h"
extern const struct Rd4dIntPair DAT_08bc09e4;

struct ItemGroup *FUN_089ba660(struct GroupSource *source)
{
    int option = source->option;
    struct ItemGroup *group = FUN_08a9e838(sizeof(*group));
    FUN_08978cb8(group, 68, 2, option);
    struct Rd4dIntPair builder;
    /* The shared pair setter accepts two words. The child builder reads the first as its parent. */
    FUN_08978184(&builder, (int)group, source->resources);
    extern const struct Rd4dIntPair DAT_08bc09cc;
    struct GroupRef *ref, *first = 0;
    FUN_089782e8(&builder, 0, 70, &DAT_08bc09cc, &first, 1);
    if (first && --first->references == 0)
        first->vtable->destroy(first);
    struct Rd4dIntPair config = DAT_08bc09e4;
    ref = 0;
    FUN_089782e8(&builder, 1, 71, &config, &ref, 1);
    if (ref && --ref->references == 0)
        ref->vtable->destroy(ref);
    return group;
}
