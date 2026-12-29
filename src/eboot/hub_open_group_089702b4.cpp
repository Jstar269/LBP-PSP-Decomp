/* LBPMATCH module=EBOOT.BIN start=0x089702b4 end=0x0897033c symbol=FUN_089702b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

extern "C" ItemGroup *FUN_08978ef0(GroupSet_08bf03b8 *, int);
extern "C" void FUN_08978658(ItemGroup *);

/* Opens the group for the kind of the current mode. */
extern "C" void FUN_089702b4(Dat08bf03b8 *hub, int index)
{
    if (lastItem(hub->stack)) {
        int kind = -1;
        const Entry_08bf03b8 *mode = lastEntry(hub->modes);
        if (mode)
            kind = mode->kind;
        FUN_08978658(FUN_08978ef0(hub->groups[index], kind));
    }
}
