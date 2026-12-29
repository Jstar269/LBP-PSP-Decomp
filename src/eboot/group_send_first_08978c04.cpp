/* LBPMATCH module=EBOOT.BIN start=0x08978c04 end=0x08978cb8 symbol=FUN_08978c04 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/group_ref_handle_08978658.h"

extern "C" void FUN_089786f4(ItemGroup *, int, const MessageHandle &, const GroupRefHandle &);
extern "C" void FUN_08978c04(ItemGroup *group, const MessageHandle &message)
{
    FUN_089786f4(group, group->first->index, MessageHandle(message), GroupRefHandle(group->unk_28));
}
