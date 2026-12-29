/* LBPMATCH module=EBOOT.BIN start=0x08a85df4 end=0x08a85e68 symbol=FUN_08a85df4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

#include "lbp/rd4a_gecmd.h"
extern "C" void FUN_08a232a4(bool on);
extern "C" void FUN_08a6affc(void *obj);

extern "C" void FUN_08a85df4(void *obj)
{
    CmdList *list = DAT_08bdc188;
    if (static_cast<int>(list->size) - cmdListUsed(list) > 0x6000) {
        FUN_08a232a4(true);
        FUN_08a6affc(obj);
        FUN_08a232a4(false);
    }
}
