/* LBPMATCH module=EBOOT.BIN start=0x08a6dab8 end=0x08a6db40 symbol=FUN_08a6dab8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/profile_objects_08a6dab8.h"
extern "C" void FUN_08a6eeec(ProfileObjects_08a6dab8 *, const char *path, const void *data);

extern "C" void FUN_08a6dab8(const char *path, const void *data, bool first)
{
    if (first) {
        FUN_08a6eeec(&DAT_08bf71f8, path, data);
        FUN_08a6f4c0(&DAT_08bf71f8, DAT_08bdc408);
    } else {
        FUN_08a6eeec(&DAT_08bf71f0, path, data);
        FUN_08a6f4c0(&DAT_08bf71f0, DAT_08bdc404);
    }
}
