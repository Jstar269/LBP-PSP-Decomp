/* LBPMATCH module=EBOOT.BIN start=0x08a8cb64 end=0x08a8cc4c symbol=FUN_08a8cb64 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4d_globals.h"
#include "lbp/text_concat.h"

struct Object_08a8cb64 {
    char unk_00[756];
    int sound;                      /* +0x2f4 */
    unsigned char unk_2f8;
    char unk_2f9[7];
    Text name;                      /* +0x300 */
};
extern "C" {
    void FUN_08a322a4(Object_08a8cb64 *self, int sound);
    void FUN_08a9c5b0(Text *to, const Text &from);
    void FUN_08a8c964(Object_08a8cb64 *self);
    Rd4dGlobals *FUN_089ecaa8();
}

inline Ref_08804f3c currentScreen(ScreenOwner_088b340c &screens) { return screens.screen(); }

/* Gives the object another sound: drops the old one, keeps the name and hands the hash of the name to the current screen. */
extern "C" void FUN_08a8cb64(Object_08a8cb64 *self, const Text &name)
{
    if (self->sound)
        FUN_08a322a4(self, self->sound);
    FUN_08a9c5b0(&self->name, name);
    if (name.length == 0) {
        self->sound = 0;
        self->unk_2f8 = 1;
    } else {
        int sound = FUN_08a9d790(name);
        self->sound = sound;
        self->unk_2f8 = 0;
        currentScreen(FUN_089ecaa8()->screens)->s11(sound);
    }
    FUN_08a8c964(self);
}
