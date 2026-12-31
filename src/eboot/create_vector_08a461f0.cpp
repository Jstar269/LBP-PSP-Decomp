/* LBPMATCH module=EBOOT.BIN start=0x08a461f0 end=0x08a46238 symbol=FUN_08a461f0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Words_08a461f0 : VectorStorage<unsigned> {
    Words_08a461f0() { start = 0; finish = 0; end_of_storage = 0; }
};
extern Words_08a461f0 *DAT_08bf6d90;
extern "C" void FUN_08a45790(VectorStorage<unsigned> *, unsigned);

extern "C" void FUN_08a461f0()
{
    Words_08a461f0 *items = new Words_08a461f0;
    FUN_08a45790(items, 128);
    DAT_08bf6d90 = items;
}
