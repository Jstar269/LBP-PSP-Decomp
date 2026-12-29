/* LBPMATCH module=EBOOT.BIN start=0x08a9c860 end=0x08a9c92c symbol=FUN_08a9c860 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern "C" {
    int FUN_08a9d2b0(Text *self, TextView wanted, int from);
    void FUN_08a9c71c(Text *self, int at, unsigned length);
    void FUN_08a9c778(Text *self, int at, TextView added);
}

/* Replaces every occurrence of a text by another one. */
extern "C" void FUN_08a9c860(Text *self, TextView wanted, TextView replacement)
{
    int at = -1;
    do {
        at = FUN_08a9d2b0(self, wanted, at + 1);
        if (at >= 0) {
            FUN_08a9c71c(self, at, wanted.length);
            FUN_08a9c778(self, at, replacement);
            at += replacement.length;
        }
    } while (at != -1 && at < int(self->length));
}
