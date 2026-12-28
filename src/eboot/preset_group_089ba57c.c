/* LBPMATCH module=EBOOT.BIN start=0x089ba57c end=0x089ba660 symbol=FUN_089ba57c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_vobject.h"
#include "lbp/rd4d_intpair.h"

struct ItemGroup;
struct ItemGroupChild {
    unsigned char unk_00[0x30];
    int unk_30;
    int unk_34;
};

struct MenuPreset {
    unsigned char unk_00[0x18];
    struct Rd4dIntPair settings;
};

struct PresetResource {
    struct VObj base;
    int references;
};

extern const struct Rd4dIntPair DAT_08bc09c4;
extern void *FUN_08a9e838(unsigned);
extern void FUN_08978cb8(struct ItemGroup *, int, int, int);
extern void FUN_08978184(struct Rd4dIntPair *, int, int);
extern struct ItemGroupChild *FUN_089782e8(struct Rd4dIntPair *, int, int,
                                          const struct Rd4dIntPair *, struct PresetResource **, unsigned char);

struct ItemGroup *FUN_089ba57c(struct MenuPreset *preset)
{
    enum { GroupSize = 0x30 };
    int option = preset->settings.first;
    struct ItemGroup *group = FUN_08a9e838(GroupSize);
    FUN_08978cb8(group, 18, 2, option);

    struct Rd4dIntPair builder;
    /* The shared setter takes a pair of int words, the first holding the PSP parent pointer. */
    FUN_08978184(&builder, (int)group, preset->settings.second);
    struct Rd4dIntPair config = DAT_08bc09c4;
    struct PresetResource *ref = 0;
    struct ItemGroupChild *child = FUN_089782e8(&builder, 0, 19, &config, &ref, 1);
    if (ref && --ref->references == 0)
        ref->base.vtable[1](ref);


    child->unk_30 = 4;
    child->unk_34 = 5;
    return group;
}
