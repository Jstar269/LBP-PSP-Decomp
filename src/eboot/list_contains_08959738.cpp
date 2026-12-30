/* LBPMATCH module=EBOOT.BIN start=0x08959738 end=0x089597a8 symbol=FUN_08959738 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/movie_player_08959580.h"

extern "C" bool FUN_08959738(ListLink *head, const TextView &key)
{
    for (ListLink *it = head->next; it != head; it = it->next) {
        if (FUN_08a9d194(static_cast<MovieNode_08959580 *>(it)->item, TextView(key)))
            return true;
    }
    return false;
}
