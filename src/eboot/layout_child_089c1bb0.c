/* LBPMATCH module=EBOOT.BIN start=0x089c1bb0 end=0x089c1c5c symbol=FUN_089c1bb0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd3b_vobject.h"

struct MenuGroup {
    struct VObj base;
    unsigned char unk_04[0x18 - 4];
    void *first_entry;
};
struct LayoutChild;

struct LayoutParent {
    struct VObj base;
    unsigned flags;
    struct LayoutChild *child;
    unsigned char unk_0c[0x68 - 0x0c];
};

struct LayoutChild {
    struct VObj base;
    unsigned flags;
    unsigned char unk_08[0x18 - 0x08];
    struct VObj *parent;
    int mode;
    unsigned char unk_20[0x30 - 0x20];
};

struct LayoutEntry {
    unsigned char unk_00[0x12];
    short height;
};

extern void *FUN_08a9e838(unsigned size);
extern void FUN_0896cc58(struct LayoutParent *);
extern void FUN_089d856c(struct MenuGroup *, int);
extern void FUN_0896df60(struct LayoutParent *, struct VObj *, int);
extern void FUN_0896dbfc(struct LayoutParent *, int, int, int);
extern struct LayoutEntry *FUN_089df9b4(struct MenuGroup *, int);
extern void FUN_0896db58(struct LayoutParent *, int, int, int);
extern void FUN_089e1438(struct LayoutChild *, struct VObj *, int);

struct LayoutChild *FUN_089c1bb0(struct MenuGroup *source)
{
    struct LayoutParent *parent = FUN_08a9e838(sizeof(*parent));
    FUN_0896cc58(parent);
    FUN_089d856c(source, 0);
    FUN_0896df60(parent, &source->base, 1);
    FUN_0896dbfc(parent, 1, 2, 0);
    FUN_0896db58(parent, 1, 1, FUN_089df9b4(source, 0)->height);

    struct LayoutChild *child = FUN_08a9e838(sizeof(*child));
    FUN_089e1438(child, &parent->base, 2);
    return child;
}
