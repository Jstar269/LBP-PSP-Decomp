/* LBPMATCH module=EBOOT.BIN start=0x088a09c8 end=0x088a0ac4 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bee38c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/static_holders.h"

extern "C" void FUN_08a9e0cc(void *);

/* An array that starts empty (at 0x08bee390) and is freed at the end. */
struct Items_08bee390 {
    void *begin, *end, *capacity;
    Items_08bee390() : begin(0), end(0), capacity(0) {}
    ~Items_08bee390() { if (begin) FUN_08a9e0cc(begin); }
};
LBP_HOLDER(BlockHolder_08be83e0, DAT_08be83e0, DAT_08be8400)

static Items_08bee390 items;
static BlockHolder_08be83e0 holder;
