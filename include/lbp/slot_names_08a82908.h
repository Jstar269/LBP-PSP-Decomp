#ifndef LBP_SLOT_NAMES_08A82908_H
#define LBP_SLOT_NAMES_08A82908_H
/* A scene object with three groups of three names and the paths made from them. */
#include "lbp/target_ids.h"

struct NamesMembers { int unk_00[7]; NamesMembers(); };
struct NamesState { int unk_00[31]; NamesState(); };

struct SlotNames : PA_08a35074, PB_08bc4450 {
    SlotNames(int type);
    virtual void v2();
    virtual void v61();
    virtual void v62();
    virtual void v63();

    int unk_9c;
    unsigned char unk_a0;
    int unk_a4, unk_a8, unk_ac, unk_b0, unk_b4;
    Text first_paths[3], first_names[3];
    Text second_paths[3], second_names[3];
    Text third_paths[3], third_names[3];
    char unk_268[44];
    NamesMembers members;           /* +0x294 */
    NamesState state;               /* +0x2b0 */
    int selected;                   /* +0x32c */
    unsigned char unk_330;
};

extern "C" {
    void FUN_08a9c5b0(Text *to, const Text &from);          /* assignment */
    void FUN_0898f7d8(const char *name, Text *path);
}

/* Sets the name with this index, and its path. */
inline void setSlotName(SlotNames *self, int index, const Text &text)
{
    int group = index / 3;
    int slot = index % 3;
    Text *name = 0;
    Text *path = 0;
    switch (group) {
    case 0:
        name = &self->first_names[slot];
        path = &self->first_paths[slot];
        break;
    case 1:
        name = &self->second_names[slot];
        path = &self->second_paths[slot];
        break;
    case 2:
        name = &self->third_names[slot];
        path = &self->third_paths[slot];
        break;
    }
    FUN_08a9c5b0(name, text);
    FUN_08a9c5b0(path, text);
    FUN_0898f7d8(text.start, path);
}

#endif
