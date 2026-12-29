/* LBPMATCH module=EBOOT.BIN start=0x088e67c4 end=0x088e681c symbol=FUN_088e67c4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
struct Info_088e67c4 {
    char unk_00[24];
    unsigned unk_18;
};
extern "C" void *FUN_089ecaa8();
extern "C" bool FUN_089eacc4(unsigned id);

extern "C" void FUN_088e67c4(Info_088e67c4 **holder)
{
    unsigned id = (*holder)->unk_18;
    if (id != 0) {
        FUN_089ecaa8();
        if (FUN_089eacc4(id))
            DAT_08beee0c->unk_d0_24 = true;
    }
}
