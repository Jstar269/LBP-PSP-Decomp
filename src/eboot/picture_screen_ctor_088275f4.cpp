/* LBPMATCH module=EBOOT.BIN start=0x088275f4 end=0x08827674 symbol=_ZN22PictureScreen_08826ae8C1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the vtable addresses are passed to the callbacks' constructor as values (real classes order the stores differently); names and types await human review. */
#include "lbp/picture_screen_08826ae8.h"

extern "C" const char DAT_08bad8b0[], DAT_08bad880[];

PictureScreen_08826ae8::PictureScreen_08826ae8()
    : on_answer(DAT_08bad8b0, this, &PictureScreen_08826ae8::answered),
      on_finished(DAT_08bad880, this, &PictureScreen_08826ae8::finished)
{
    FUN_0898e3b0(&writer, &on_finished);
    FUN_08826fd0(&picture, 0);
    state = 0;
}
