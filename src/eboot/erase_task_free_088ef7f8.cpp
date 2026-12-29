/* LBPMATCH module=EBOOT.BIN start=0x088ef7f8 end=0x088ef8a0 symbol=FUN_088ef7f8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/task_map_erase_088ef7f8.h"
extern "C" void FUN_08a9df6c(void *memory);

/* Takes a finished load out of the map of running ones and frees its data. */
extern "C" void FUN_088ef7f8(LoadRequest_088b1f78 **task)
{
    LoadRequest_088b1f78 *key = *task;
    eraseTask(&DAT_08beedc4, key);
    void *data = (*task)->loadedData();
    if (data)
        FUN_08a9df6c(data);
}
