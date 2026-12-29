/* LBPMATCH module=EBOOT.BIN start=0x08841e94 end=0x08841f40 symbol=FUN_08841e94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/profile_ids_08841ce0.h"

extern "C" unsigned FUN_08841e94(Profile_08841aac *profile)
{
    unsigned missing = 0;
    ProfileIds_08841ce0 ids;
    FUN_08841ce0(profile, ids, missing, true);
    ids.clear();
    return missing;
}

// Near miss. Clear and destruction allocate the list iterator and end sentinel differently. One instruction short.
// Tried explicit disposal, a saved end link, scoped clearing and multiple loop forms.
// near miss from lane ad1229-p13 (unreviewed)
