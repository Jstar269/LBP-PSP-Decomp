/* LBPMATCH module=EBOOT.BIN start=0x089c9924 end=0x089c99f4 symbol=FUN_089c9924 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/group_with_child_089c8da0.c; exact match verified; names and types await human review. */
#include "lbp/item_group_layout.h"
extern const struct Rd4dIntPair DAT_08bc1190;

struct ItemGroup *FUN_089c9924(struct GroupSource *source)
{
    int option = source->option;
    struct ItemGroup *group = FUN_08a9e838(sizeof(*group));
    FUN_08978cb8(group, 4, 1, option);
    struct Rd4dIntPair builder;
    /* The shared pair setter accepts two words. The child builder reads the first as its parent. */
    FUN_08978184(&builder, (int)group, source->resources);
    struct Rd4dIntPair config = DAT_08bc1190;
    struct GroupRef *ref = 0;
    FUN_089782e8(&builder, 0, 24, &config, &ref, 1);
    if (ref && --ref->references == 0)
        ref->vtable->destroy(ref);
    return group;
}
