/* LBPMATCH module=EBOOT.BIN start=0x088c4c80 end=0x088c4cd0 symbol=_ZN13Mode_088c4c80C1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/mode_base_088b2dd0.h"
struct App;
extern "C" App *FUN_089ecaa8();
extern "C" int FUN_089ea97c();
struct Mode_088c4c80 : Base_088b2dd0 {
    Mode_088c4c80();
    virtual ~Mode_088c4c80();
    int unk_14;
    int unk_18;
    int unk_1c;
};

Mode_088c4c80::Mode_088c4c80() : Base_088b2dd0(9, 1), unk_18(0), unk_1c(0)
{
    FUN_089ecaa8();
    unk_14 = FUN_089ea97c();
}
