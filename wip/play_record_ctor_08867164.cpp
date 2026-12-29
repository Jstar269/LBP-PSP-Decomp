/* LBPMATCH module=EBOOT.BIN start=0x08867164 end=0x088672b4 symbol=_ZN12Obj_088673c0C1EPvPKcRK17BoardKey_088673c0ji lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#include "lbp/checked_map_object_088673b4.h"

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_08867064();

inline Job_088673c0::Job_088673c0() : Mid_08849d04(2, 0, 5) {}

inline Counts_088673c0::Counts_088673c0()
{
    memset(&header, 0, sizeof(header));
    header.unk_00 = 0;
    unk_18 = 0;
    count = 0;
    header.parent = 0;
    header.left = &header;
    header.right = &header;
}

Obj_088673c0::Obj_088673c0(void *owner, const char *ids, const BoardKey_088673c0 &key, unsigned points, int players)
    : Base_088794c4(owner, FUN_08867064, 3), board(key), score(points), count(players), done(false)
{
    playerIds = new TiXmlText(ids);
    unk_11c = 0;
    ownHost = true;
}
// near miss, NOT exact (3 words).
// Differs in 3 words: the index's first word is cleared before the two counters here and after them in retail.
// Ruled out: every single move and swap of the six statements of the index constructor.
// near miss from lane ad1227-m14 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 3 words differed in the lane
