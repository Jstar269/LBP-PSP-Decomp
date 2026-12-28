/* LBPMATCH module=EBOOT.BIN start=0x089c8da0 end=0x089c8e70 symbol=FUN_089c8da0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd4d_intpair.h"

struct ItemGroupChild;
struct ItemGroup {
    const void *vtable;
    unsigned char unk_04[8];
    int type;
    int unk_10;
    int option;
    struct ItemGroupChild **children;
    int count;
    struct ItemGroupChild *first;
    unsigned char unk_24[0x30 - 0x24];
};

struct GroupSource {
    unsigned char unk_00[0x18];
    int option;
    int resources;
};

struct GroupRef;
struct GroupRefVTable {
    const void *unk_00;
    void (*destroy)(struct GroupRef *);
};
struct GroupRef {
    const struct GroupRefVTable *vtable;
    int references;
};

extern const struct Rd4dIntPair DAT_08bc1028;
extern void *FUN_08a9e838(unsigned);
extern void FUN_08978cb8(struct ItemGroup *, int, int, int);
extern void FUN_08978184(struct Rd4dIntPair *, int, int);
extern struct ItemGroupChild *FUN_089782e8(struct Rd4dIntPair *, int, int,
                                            const struct Rd4dIntPair *, struct GroupRef **, unsigned char);

struct ItemGroup *FUN_089c8da0(struct GroupSource *source)
{
    int option = source->option;
    struct ItemGroup *group = FUN_08a9e838(sizeof(*group));
    FUN_08978cb8(group, 5, 1, option);
    struct Rd4dIntPair builder;
    /* The shared pair setter accepts two words. The child builder reads the first as its parent. */
    FUN_08978184(&builder, (int)group, source->resources);
    struct Rd4dIntPair config = DAT_08bc1028;
    struct GroupRef *ref = 0;
    FUN_089782e8(&builder, 0, 25, &config, &ref, 1);
    if (ref && --ref->references == 0)
        ref->vtable->destroy(ref);
    return group;
}
