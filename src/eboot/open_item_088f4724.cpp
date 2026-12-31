/* LBPMATCH module=EBOOT.BIN start=0x088f4724 end=0x088f489c symbol=FUN_088f4724 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/resource_slot.h"
#include "lbp/screen_message_088f421c.h"
#include "lbp/text_concat.h"

extern "C" {
    void FUN_088d3430(SelectionItem *, Text *);
}

extern "C" void FUN_088f4724(Screen_088ebf44 *editor, SelectionItem *item)
{
    editor->flags &= ~0x200000;
    if (item) {
        if (!FUN_0887f120() && FUN_0895a96c()->unk_50)
            FUN_0895b95c(FUN_0895a96c(), 0, 0);
        ScreenMessage_088f421c message;
        message.item.unk_0c = 2;
        message.item.title = FUN_088d3344(item, 1);
        message.item.text = FUN_088d3344(item, 0);
        message.item.unk_14 = (item->flags >> 1) & 1;
        message.item.unk_15 = (item->flags >> 2) & 1;
        Text path;
        FUN_088d3430(item, &path);
        message.item.path = path.start;
        ResourceSlot picture(item->resource.ptr);
        if (picture.ptr)
            message.item.picture = &picture.ptr;
        else
            message.item.picture = &DAT_08beed14->unk_38.ptr;
        editor->unk_c0 = item;
        editor->unk_48 = 1;
        FUN_08881018(editor->messages, 1, &message, 0);
        editor->mode = 21;
        editor->unk_4c = SCREEN_STATE_6;
    }
}
