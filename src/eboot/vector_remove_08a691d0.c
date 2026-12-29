/* LBPMATCH module=EBOOT.BIN start=0x08a691d0 end=0x08a6920c symbol=FUN_08a691d0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_wordvec.h"
extern unsigned int *FUN_08a69174(struct WordVec *vec, unsigned int *pos);

void FUN_08a691d0(struct WordVec *self, unsigned int value)
{
    unsigned int *it = self->unk_00;
    unsigned int *end = self->end;
    while (it != end && *it != value)
        ++it;
    if (it != end)
        FUN_08a69174(self, it);
}
