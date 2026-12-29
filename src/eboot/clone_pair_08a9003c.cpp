/* LBPMATCH module=EBOOT.BIN start=0x08a9003c end=0x08a900c4 symbol=FUN_08a9003c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra; revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: plain storage instead of the class with two vtables, so that the three -1 stores stand before the second vtable pointer (a real constructor is 2 words off). */
#include "lbp/clone_pair_08a8ee30.h"
extern char DAT_08bc9c98[], DAT_08bc9dbc[];

extern "C" ClonePair_08a8ee30 *FUN_08a9003c(const ClonePair_08a8ee30 *source, void *context)
{
    ClonePair_08a8ee30 *copy = new ClonePair_08a8ee30;
    FUN_08a37960(copy, 55);
    copy->vtable = DAT_08bc9c98;
    copy->unk_d4 = -1;
    copy->unk_d8 = -1;
    copy->unk_dc = -1;
    copy->secondary = DAT_08bc9dbc;
    FUN_08a70bb8(copy, source, context);
    return copy;
}
