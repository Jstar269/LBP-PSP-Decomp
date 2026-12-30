/* LBPMATCH module=EBOOT.BIN start=0x089597a8 end=0x089598ac symbol=FUN_089597a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_list_nodes.h"
#include "lbp/movie_player_08959580.h"

extern "C" void FUN_089597a8(ListLink *list, const Text &path, bool a, bool b, bool c, bool d, bool e)
{
    if (!FUN_08959738(list, path)) {
        MovieEntry_08959580 *entry = new MovieEntry_08959580;
        FUN_08a9c5b0(entry, path);
        entry->useFrames = a;
        entry->loop = b;
        entry->unk_1a = c;
        entry->unk_1b = d;
        entry->skipOpen = e;
        MovieNode_08959580 *node = static_cast<MovieNode_08959580 *>(FUN_08adbb84(game_heap(), sizeof(MovieNode_08959580)));
        new (&node->item) MovieEntry_08959580 *(entry);
        FUN_08b88fac(node, list);
    }
}
