/* LBPMATCH module=EBOOT.BIN start=0x08a51d20 end=0x08a51dec symbol=FUN_08a51d20 lang=c++ cc=gcc404xs-O2 rodata=0x08bd6488 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/game_list_08a45408.h"
#include "lbp/path_hash.h"
#include "lbp/two_vptr_bases.h"

/* Appends the hash of the empty text unless the last entry is 0. */
extern "C" void FUN_08a51d20(Global_08a50fbc *world)
{
    List_088adcb8<int> *ids = world->unk_b44;
    if (ids && static_cast<Node_088adcb8<int> *>(ids->head.prev)->value != 0) {
        const char *text = "";
        int id = FUN_08a9d790(TextView(text));
        ignore(TextView(text));
        pushBack(*ids, id);
    }
}
// Differs in 7 words (51/51): retail builds the address of the empty text before it loads the last node; ours after. Early returns, a reference to the last value and a named view do not change it.
// near miss from lane ad1227-m19 (unreviewed)
