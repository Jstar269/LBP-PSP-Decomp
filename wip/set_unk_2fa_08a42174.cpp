/* LBPMATCH module=EBOOT.BIN start=0x08a42174 end=0x08a421b8 symbol=FUN_08a42174 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/helper_owner_08a4a018.h"

extern "C" void FUN_08a42174(Obj_08a4a018 *self, int event)
{
    if (event == 1)
        self->unk_2fa = false;
    else
        self->unk_2fa = true;
    self->body.set_flag_2(self->unk_2fa);
}

// NEAR 9 words: retail makes the constant 1 a second time for the store and puts the arm `event == 1` behind the end; it also keeps the address of the body in v1.
// Ruled out: switch forms, both arm orders, inline setters, a bool computed first, -Os, gcc402x and gcc410.
// near miss from lane ad1227-s10 (unreviewed)
