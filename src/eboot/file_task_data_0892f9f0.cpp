/* LBPMATCH module=EBOOT.BIN start=0x0892f9f0 end=0x0892fa28 symbol=FUN_0892f9f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

static inline bool hasFlags(const FileTask *task, int mask) { return (task->flags & mask) == mask; }

/* The data of a finished file task and its size without the 16-byte trailer. */
extern "C" int FUN_0892f9f0(void *, const FileTaskRef &task, int *size)
{
    const FileTask *file = task.p;
    int bytes;
    int data;
    if (hasFlags(file, 1)) {
        bytes = file->unk_28 - 16;
        data = file->unk_2c;
    } else {
        bytes = file->buffer_size - 16;
        data = file->buffer;
    }
    *size = bytes;
    return data;
}
