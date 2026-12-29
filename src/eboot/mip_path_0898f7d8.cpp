/* LBPMATCH module=EBOOT.BIN start=0x0898f7d8 end=0x0898f8ec symbol=FUN_0898f7d8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern const char *DAT_08bdbdd8[];    /* the file endings; 18 ".meta.biff", 19 ".pmd", 20 ".mip" */
extern "C" Text *FUN_08a9c3ac(Text *, const TextView &);
extern "C" void FUN_08a9c7dc(Text *, const TextView &from, const TextView &to);

inline void assign(Text *made, const char *from)
{
    FUN_08a9c3ac(made, TextView(from));
}

/* The path of the .mip file that belongs to a .meta.biff or a .pmd file. */
extern "C" void FUN_0898f7d8(const char *path, Text *made)
{
    assign(made, path);
    FUN_08a9c7dc(made, DAT_08bdbdd8[18], DAT_08bdbdd8[20]);
    FUN_08a9c7dc(made, DAT_08bdbdd8[19], DAT_08bdbdd8[20]);
}
