/* LBPMATCH module=EBOOT.BIN start=0x08978114 end=0x08978164 symbol=FUN_08978114 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_group_layout.h"
/* Fills in the two values that a child has not set itself. */
void FUN_08978114(struct ItemGroup *group, int first, int second)
{
    int i;
    for (i = 0; i < group->count; ++i) {
        struct ItemGroupChild *child = group->children[i];
        if (child) {
            child->unk_30 = child->unk_30 ? child->unk_30 : first;
            child->unk_34 = child->unk_34 ? child->unk_34 : second;
        }
    }
}
