/* LBPMATCH module=EBOOT.BIN start=0x088f4a64 end=0x088f4ad0 symbol=FUN_088f4a64 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/transfer_queue_088f4a64.h"

/* Sends message 20 with the block as its second part; an empty block only clears the pending flag. */
extern "C" void FUN_088f4a64(Screen_088ebf44 *editor, const void *data, int size)
{
    if (size) {
        ScreenMessage_088f421c message;
        editor->unk_48 = 1;
        message.block.first = 0;
        message.block.second = data;
        message.block.size = size;
        FUN_08881018(editor->messages, 20, &message, 0);
        editor->flags |= 0x400;
    } else {
        editor->flags &= ~0x400;
    }
}
