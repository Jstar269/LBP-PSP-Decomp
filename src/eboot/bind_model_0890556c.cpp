/* LBPMATCH module=EBOOT.BIN start=0x0890556c end=0x089056d4 symbol=FUN_0890556c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern "C" void FUN_08adb8a4(void *);
struct Part_0890556c {
    char unk_00[36];
};
struct Skeleton_0890556c {
    char unk_00[12];
    Part_0890556c *parts;
};
struct Model_0890556c {
    virtual ~Model_0890556c();
    virtual void v2();
    virtual Skeleton_0890556c *skeleton();
    int refs;
};
struct ModelRef_0890556c {
    Model_0890556c *model;
    ModelRef_0890556c &operator=(const ModelRef_0890556c &other)
    {
        Model_0890556c *next = other.model;
        if (next)
            ++next->refs;
        Model_0890556c *old = model;
        model = next;
        if (old && --old->refs == 0) {
            old->~Model_0890556c();
            FUN_08adb8a4(old);
        }
        return *this;
    }
};
struct PartName_0890556c {
    const char *name;
    bool root;
};
struct Costume_0890556c {
    char unk_00[392];
    ModelRef_0890556c model;
    int unk_18c, unk_190;
    int parts[18];
    Part_0890556c *root;
};
extern const PartName_0890556c DAT_08bb5d34[18];
extern "C" int FUN_08a1d1bc(Skeleton_0890556c *, int hash);

static inline int findPart(Skeleton_0890556c *skeleton, const char *part)
{
    Text name(part);
    return FUN_08a1d1bc(skeleton, FUN_08a9d790(TextView(name)));
}

extern "C" void FUN_0890556c(Costume_0890556c *costume, const ModelRef_0890556c &model, int a, int b)
{
    ModelRef_0890556c &held = costume->model;
    held = model;
    costume->unk_18c = a;
    costume->unk_190 = b;
    Skeleton_0890556c *skeleton = held.model->skeleton();
    for (int i = 0; i < 18; ++i)
        costume->parts[i] = findPart(skeleton, DAT_08bb5d34[i].name);
    int i = 0;
    Part_0890556c *root = 0;
    costume->root = 0;
    for (; !root && i < 18; ++i)
        if (DAT_08bb5d34[i].root)
            root = &skeleton->parts[i];
    costume->root = root;
}
