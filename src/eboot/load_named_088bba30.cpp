/* LBPMATCH module=EBOOT.BIN start=0x088bba30 end=0x088bbab8 symbol=FUN_088bba30 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Loader_088bba30 {
    char unk_00[72];
    TextView suffix;
};
extern "C" void FUN_08942958(Loader_088bba30 *, TextView path);

extern "C" void FUN_088bba30(Loader_088bba30 *self, TextView name)
{
    if (name.length) {
        Text path(name + self->suffix);
        FUN_08942958(self, path);
    }
}
