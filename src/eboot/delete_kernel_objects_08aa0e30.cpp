/* LBPMATCH module=EBOOT.BIN start=0x08aa0e30 end=0x08aa0e8c symbol=FUN_08aa0e30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/kernel_objects_08aa09d8.h"

extern "C" {
    void FUN_08aa0dd4(int id);
    void FUN_08aa0c94(int id);
}

static inline bool empty(const IdList_08aa09d8 &list) { return list.begin == list.end; }
static inline int back(const IdList_08aa09d8 &list) { return *(list.end - 1); }

/* Deletes every kernel object of both lists, the newest first. */
extern "C" void FUN_08aa0e30()
{
    while (!empty(DAT_08bf9350->second))
        FUN_08aa0dd4(back(DAT_08bf9350->second));
    while (!empty(DAT_08bf9350->first))
        FUN_08aa0c94(back(DAT_08bf9350->first));
}
