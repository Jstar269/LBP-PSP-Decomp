/* LBPMATCH module=EBOOT.BIN start=0x08a4c160 end=0x08a4c234 symbol=_ZN12Obj_08bc5cc0C1ERK11ContentHashiiiPKt lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/obj_08a4c488.h"

Obj_08bc5cc0::Obj_08bc5cc0(const ContentHash &from, int a, int b, int kind, const unsigned short *text) : ObjBase_08a4c488(from, a)
{
    unk_20 = b;
    mode = kind;
    if (kind == 1) {
        wcstombs(name, text, sizeof(name));
        name[16] = 0;
    } else {
        memset(name, 0, sizeof(name));
    }
}
