/* LBPMATCH module=EBOOT.BIN start=0x0889e6e4 end=0x0889e908 symbol=FUN_0889e6e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_store_0889dfe0.h"
#include "lbp/vector_push_back_0889ad00.h"

extern "C" {
void FUN_0889e094(VectorStorage<Text> *, Text *, const Text &);   /* the insertion of each vector, for a full one */
void FUN_0889e574(VectorStorage<int> *, int *, const int &);
int FUN_089ea5c8(int);
void FUN_08aaa9a0(Text *);
bool FUN_08a9d720(const Text *, const TextView &ending);
extern const char *DAT_08bdbdd8[];   /* the endings of file names, by kind */
}

/* Adds a file to the ones to send, with its kind taken from the ending of its name. */
extern "C" void FUN_0889e6e4(ItemStore_0889dfe0 *self, const Text &from)
{
    Text name(from);
    FUN_08aaa9a0(&name);
    pushBack<Text, FUN_0889e094>(self->names, name);
    int kind =
        FUN_08a9d720(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(0)])) ? 0
         : FUN_08a9d720(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(1)])) ? 1
         : FUN_08a9d720(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(3)])) ? 3
         : FUN_08a9d720(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(4)])) ? 4
         : FUN_08a9d720(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(2)])) ? 2
         : 24;
    pushBack<int, FUN_0889e574>(self->kinds, kind);
    ++self->index;
}
