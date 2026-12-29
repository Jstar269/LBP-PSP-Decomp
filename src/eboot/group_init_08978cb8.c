/* LBPMATCH module=EBOOT.BIN start=0x08978cb8 end=0x08978d44 symbol=FUN_08978cb8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_group_layout.h"
extern char DAT_08bbd880[];
extern void *FUN_08a9e824(unsigned);
void FUN_08978cb8(struct ItemGroup *group, int type, int count, int option)
{
    group->vtable = DAT_08bbd880;
    group->type = type;
    group->unk_10 = -1;
    group->option = option;
    group->unk_04[0] = 0;
    group->unk_04[1] = 0;
    group->count = count;
    group->first = 0;
    group->unk_24 = 0;
    group->unk_28 = 0;
    group->unk_2c = 0;
    group->children = FUN_08a9e824(count * sizeof(*group->children));
    int i;
    for (i = 0; i < group->count; ++i)
        group->children[i] = 0;
}
