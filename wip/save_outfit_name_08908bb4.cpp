/* LBPMATCH module=EBOOT.BIN start=0x08908bb4 end=0x08908d34 symbol=FUN_08908bb4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/outfit_store_08906050.h"

struct Outfit_08908bb4 {
    int busy;
    int unk_04;
    Store_08906050 *store;
    int unk_0c;
    Text path, data_path;
    Buffer_08906050 data, extra;
    unsigned size;
};
extern const TextView DAT_08bef07c;
extern const char *const DAT_08bdbdd8[];
extern "C" {
    void FUN_08a9c5b0(Text *, const Text &);
    void FUN_08a9c860(Text *, const TextView &from, const TextView &to);
    unsigned FUN_08946920(unsigned size);
}

static inline unsigned savedSize(const Buffer_08906050 *buffer)
{
    return FUN_08946920(buffer->size);
}

extern "C" void FUN_08908bb4(Outfit_08908bb4 *outfit, TextView *name)
{
    outfit->busy = 1;
    TextView view = *name;
    FUN_08a9c5b0(&outfit->path, Text(DAT_08bef07c + view));
    FUN_08a9c5b0(&outfit->data_path, outfit->path);
    TextView from(DAT_08bdbdd8[12]), to(DAT_08bdbdd8[13]);
    FUN_08a9c860(&outfit->data_path, from, to);
    FUN_08906050(outfit->store, view, outfit->data_path, &outfit->data, &outfit->extra);
    outfit->size = savedSize(&outfit->data);
    outfit->size += savedSize(&outfit->extra);
}
// Retail spills name.text to the stack (sp+80) and keeps the address of the first search text in s5; here the text has s5
// and there is no spill, so nearly every register differs. Ruled out: name by value, by reference, by pointer, copied before
// or after the first store, named temporaries for the texts, gcc402x, gcc410, gcc171.
// near miss from lane ad1227-m16 (unreviewed)
