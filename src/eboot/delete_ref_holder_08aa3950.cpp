/* LBPMATCH module=EBOOT.BIN start=0x08aa3950 end=0x08aa39e0 symbol=FUN_08aa3950 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ref_088050b8.h"

struct Holder_08aa3950 {
    char unk_00[44];
    Ref_088050b8 refs[8];
};

struct Owner_08aa3950 {
    char unk_00[168];
    Holder_08aa3950 *holder;
};

/* Deletes the object at +168 with its eight references. */
extern "C" void FUN_08aa3950(Owner_08aa3950 *self)
{
    if (self->holder) {
        delete self->holder;
        self->holder = 0;
    }
}
