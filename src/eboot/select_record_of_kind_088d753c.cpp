/* LBPMATCH module=EBOOT.BIN start=0x088d753c end=0x088d75f0 symbol=FUN_088d753c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void *FUN_08a50fbc();
extern "C" void FUN_08a52b38(void *, unsigned);
inline int recordKind(int group)
{
    switch (group) {
    case 1: return 3;
    case 2: return 2;
    case 3: return 4;
    }
    return 1;
}
extern "C" void FUN_088d753c(SelectionManager *self, int group)
{
    int kind = recordKind(group);
    int count = self->entry_count;
    for (int i = 0; i < count; i++) {
        if (self->entries[i].kind == kind) {
            FUN_08a52b38(FUN_08a50fbc(), self->entries[i].unk_08[0]);
            return;
        }
    }
}
