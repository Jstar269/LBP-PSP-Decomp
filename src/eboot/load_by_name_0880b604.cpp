/* LBPMATCH module=EBOOT.BIN start=0x0880b604 end=0x0880b634 symbol=FUN_0880b604 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

struct Named_0880b604 {
    char unk_00[8];
    const char *name;
};
extern "C" {
    App *FUN_089ecaa8();
    void FUN_08a64018(const char *name, void *listener, bool flag);   /* loads the resource of that name, then tells the listener */
}

/* Loads the resource that the entry names; the application's object at +0x1b4 is told. The first parameter is not used. */
extern "C" void FUN_0880b604(void *, Named_0880b604 *entry)
{
    FUN_08a64018(entry->name, FUN_089ecaa8()->unk_1b4, false);
}
