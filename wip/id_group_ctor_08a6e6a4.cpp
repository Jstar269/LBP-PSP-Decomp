/* LBPMATCH module=EBOOT.BIN start=0x08a6e6a4 end=0x08a6e8e8 symbol=_ZN14Group_08a6e6a4C1EiPK18GroupInfo_08a6e6a4b lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/id_group_08a6e6a4.h"

Group_08a6e6a4::Group_08a6e6a4(int id, const GroupInfo_08a6e6a4 *info, bool named)
    : PA_08a35074(id, 35), count(0), members(0), unk_a4(false)
{
    unk_98 = info->owner;
    if (unk_98 != -1)
        FUN_08a51eb8(FUN_08a50fbc(), unk_98);
    count = info->count;
    if (!count) {
        members = 0;
        return;
    }
    members = new NamedId_08a6e6a4[count];
    for (unsigned i = 0; i < count; ++i) {
        if (named)
            members[i] = NamedId_08a6e6a4(info->list()[i].name);
        else
            members[i] = NamedId_08a6e6a4(info->list()[i].id);
    }
}

// 145/145 words, 1 differs, at +0xe4: ours bne s2,v1, retail bne v1,s2 in the loop of new[] that sets the ids to -1.
// Ruled out: the count in a local of either sign, new[] into a local first, the count tested in the assignment. Making the field `count` signed cures the same swap in 0x08a6e8e8, but not tried that way for the constructor's loop with an unsigned cast alone (92 words).
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
