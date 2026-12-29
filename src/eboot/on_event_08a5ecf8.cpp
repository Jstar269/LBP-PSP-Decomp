/* LBPMATCH module=EBOOT.BIN start=0x08a5ecf8 end=0x08a5ed74 symbol=FUN_08a5ecf8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

extern "C" bool FUN_08a04ffc(SceneBody *body);

extern "C" void FUN_08a5ecf8(PA_08a6ae78 *self, int event)
{
    if (FUN_08a04ffc(self->v23())) {
        switch (event) {
        case 1:
        case 4:
            self->v41(0.0f);
            break;
        }
    }
}
