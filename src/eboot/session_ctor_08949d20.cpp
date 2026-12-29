/* LBPMATCH module=EBOOT.BIN start=0x08949d20 end=0x08949eac symbol=_ZN16Session_08949d20C1Ei lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/slot_session_08949d20.h"

Session_08949d20::Session_08949d20(int flags)
{
    times.clear_times();
    times.unk_00 = 0;
    vtable = DAT_08bb7720;
    unk_60 = 0;
    unk_64 = 0;
    unk_68 = 0;
    if (flags & 1) {
        unk_60 = new ZeroBlock_08949d20<20>;
        memset(unk_60, 0, sizeof(*unk_60));
    }
    if (flags & 2) {
        unk_64 = new ZeroBlock_08949d20<64>;
        memset(unk_64, 0, sizeof(*unk_64));
    }
    if (flags & 4) {
        unk_68 = new ZeroBlock_08949d20<28>;
        memset(unk_68, 0, sizeof(*unk_68));
    }
}
