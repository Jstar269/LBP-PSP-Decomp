/* LBPMATCH module=EBOOT.BIN start=0x08903b74 end=0x08903c2c symbol=FUN_08903b74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Entry_08903b74 {
    char unk_00[12];
    void *source;
    char unk_10[12];
    const char *name;
};
extern "C" int FUN_08931120(void *source, int *kind);

inline int idOf(const char *name)
{
    int id = FUN_08a9d790(TextView(name));
    ignore(TextView(name));
    Text known = FUN_08a9d390(id);
    return id;
}

/* The id of an entry's name, when its source is of kind 5. */
extern "C" void FUN_08903b74(Entry_08903b74 **entry, int *id)
{
    int kind = 0;
    FUN_08931120((*entry)->source, &kind);
    if (kind == 5)
        *id = idOf((*entry)->name);
}
