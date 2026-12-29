/* LBPMATCH module=EBOOT.BIN start=0x08826e58 end=0x08826ef0 symbol=_ZN22PictureScreen_08826ae88finishedEi lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/picture_screen_08826ae8.h"
#include "lbp/message_handle.h"

extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);
extern "C" int FUN_0896fb74(void *listeners, const MessageHandle &message);
extern "C" void *DAT_08bf03b8;

void PictureScreen_08826ae8::finished(int result)
{
    switch (result) {
    case 0:
        FUN_0896fb74(DAT_08bf03b8, FUN_0880f20c(4033, HandleAllocator()));
        state = 0;
        break;
    case 1:
        state = 1;
        break;
    default:
        state = 1;
        break;
    }
}
