/* LBPMATCH module=EBOOT.BIN start=0x08906050 end=0x08906124 symbol=FUN_08906050 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/outfit_store_08906050.h"

extern "C" {
    void FUN_08904d08(Store_08906050 *, Buffer_08906050 *, int hash);
    void FUN_0890520c(Store_08906050 *, Buffer_08906050 *, const Text &name, unsigned size);
}

extern "C" void FUN_08906050(Store_08906050 *store, TextView name, TextView path, Buffer_08906050 *data, Buffer_08906050 *extra)
{
    int hash = FUN_08a9d790(path);
    FUN_08a9d390(hash);
    FUN_08904d08(store, data, hash);
    unsigned size = data->size;
    Text text(name);
    FUN_0890520c(store, extra, text, size + 25);
}
