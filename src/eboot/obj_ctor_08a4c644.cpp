/* LBPMATCH module=EBOOT.BIN start=0x08a4c644 end=0x08a4c794 symbol=_ZN12Obj_08bc5cc0C1ERK15Record_08a4c644 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp11b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/obj_08a4c488.h"

Obj_08bc5cc0::Obj_08bc5cc0(const Record_08a4c644 &from)
{
    memcpy(&hash, &from.hash, sizeof hash);
    unk_1c = from.unk_14;
    unk_20 = from.unk_18;
    mode = from.mode;
    if (mode == 1) {
        memcpy(name, from.name, sizeof(name));
        name[16] = 0;
    } else {
        memset(name, 0, sizeof(name));
    }
}
