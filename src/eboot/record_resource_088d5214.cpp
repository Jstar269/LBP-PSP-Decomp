/* LBPMATCH module=EBOOT.BIN start=0x088d5214 end=0x088d536c symbol=FUN_088d5214 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"
#include "lbp/resource_slot.h"

extern "C" {
    void FUN_08aaa9a0(Text *);
    SlotResource *FUN_08aaaa80(void *, Text *);
}

extern "C" ResourceSlot FUN_088d5214(SelectionItem *item)
{
    if (item->resource.ptr)
        return item->resource.ptr;
    if (item->kind != 2) {
        Text path;
        FUN_088d4ae0(item, path, 4);
        FUN_08aaa9a0(&path);
        assignResource(&item->resource.ptr, ResourceSlot(FUN_08aaaa80(DAT_08be84a8, &path)).ptr);
        return item->resource.ptr;
    }
    return ResourceSlot();
}
