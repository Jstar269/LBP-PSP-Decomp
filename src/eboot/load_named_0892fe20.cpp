/* LBPMATCH module=EBOOT.BIN start=0x0892fe20 end=0x0892fea8 symbol=FUN_0892fe20 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Loader_0892fe20 {
    char unk_00[16];
    TextView suffix;
};
extern "C" void FUN_089211a8(Loader_0892fe20 *, TextView path);

extern "C" void FUN_0892fe20(Loader_0892fe20 *self, TextView name)
{
    if (name.length) {
        Text path(name + self->suffix);
        FUN_089211a8(self, path);
    }
}
