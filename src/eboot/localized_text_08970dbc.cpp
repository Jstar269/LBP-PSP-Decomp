/* LBPMATCH module=EBOOT.BIN start=0x08970dbc end=0x08970e10 symbol=FUN_08970dbc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3a_holder.h"
/* Texts 0 to 613 and 615 to 899 come from the two text resources, 614 is the name of the chosen language. */
extern "C" const unsigned short *FUN_08970cec(HolderOwner *, int);
extern "C" const unsigned short *FUN_08970d54(HolderOwner *, int);
extern "C" const unsigned short *DAT_08bdb950[];

extern "C" const unsigned short *FUN_08970dbc(HolderOwner *self, int id)
{
    if (id == 614)
        return DAT_08bdb950[self->unk_29c];
    if (id < 614)
        return FUN_08970cec(self, id);
    /* The lower bound can't fail here; the game compares it all the same (one range check). */
    if (id >= 615 && id < 900)
        return FUN_08970d54(self, id);
    return 0;
}
