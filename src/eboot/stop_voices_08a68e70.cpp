/* LBPMATCH module=EBOOT.BIN start=0x08a68e70 end=0x08a68f48 symbol=FUN_08a68e70 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_object_08a65930.h"
extern "C" void FUN_08a655b8(Voice *);

extern "C" void FUN_08a68e70(Obj_08a65930 *self, unsigned event, float strength)
{
    switch (event) {
    case 0:
    case 3:
    case 6:
        self->stopped = true;
        break;
    case 1:
    case 2:
    case 4:
        self->stopped = false;
        break;
    case 5:
        if (strength > 0.2f)
            self->stopped = false;
        else
            self->stopped = true;
        break;
    }
    if (self->stopped) {
        VoiceSet &voices = self->voices;
        voices.unk_00 = 0;
        voices.active = false;
        FUN_0896b048(voices.voices[0], 0);
        FUN_0896b048(voices.voices[1], 0);
        FUN_0896b048(voices.voices[2], 0);
        FUN_0896b048(voices.voices[3], 0);
        FUN_08a655b8(voices.main);
    }
}
