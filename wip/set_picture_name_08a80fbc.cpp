/* LBPMATCH module=EBOOT.BIN start=0x08a80fbc end=0x08a81144 symbol=FUN_08a80fbc lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/memstick_picture_08a7fffc.h"

extern "C" {
    extern const char DAT_08bd6488[];       /* "" */
    void FUN_0898f7d8(const char *name, Text *path);
    SlotResource *FUN_08aaaa80(void *manager, const Text &path);
}

/* Names the picture and loads it from "memstick_profile/"; an empty name drops it. */
extern "C" void FUN_08a80fbc(MemstickPicture *self, const Text &name)
{
    FUN_08a9c5b0(&self->name, name);
    if (self->name.length != 0) {
        FUN_0898f7d8(name.start, &self->path);
        FUN_08a9c5b0(&self->path, Text(TextView("memstick_profile/") + self->path));
        self->picture = ResourceSlot(FUN_08aaaa80(DAT_08be84a8, self->path));
    } else {
        self->picture = ResourceSlot(0);
        FUN_08a9c3ac(&self->path, TextView(DAT_08bd6488));
    }
}
// near miss: 14 words: retail computes the address of "memstick_profile/" before the call of 0x0898f7d8 and reads the length of the path through self (644), the length of the name is in v1.
// Ruled out: the text as a local pointer, an extern array, a view made before the call, hasName().
// near miss from lane ad1227-m20 (unreviewed)
