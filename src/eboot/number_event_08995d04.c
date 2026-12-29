/* LBPMATCH module=EBOOT.BIN start=0x08995d04 end=0x08995d64 symbol=FUN_08995d04 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/refmsg.h"
extern void *DAT_08be85f8;
extern void FUN_08968924(void *, int);
/* Events 4008 and 4009 pass 5 or 4 on; answers 0 when the event was one of these. */
int FUN_08995d04(void *self, RefMsg **message)
{
    switch ((*message)->id) {
    case 4008:
        FUN_08968924(DAT_08be85f8, 5);
        return 0;
    case 4009:
        FUN_08968924(DAT_08be85f8, 4);
        return 0;
    }
    return 1;
}
