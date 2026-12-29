/* LBPMATCH module=EBOOT.BIN start=0x088d5a54 end=0x088d5b38 symbol=FUN_088d5a54 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"

struct Screen_088d5a54 { char unk_00[84]; bool unk_54; };
extern Screen_088d5a54 *DAT_08beed8c;
extern "C" {
    TaggedRecId FUN_088d1eb8(SelectionStats *);
    void FUN_088d58d4(TaggedRec *);
    void FUN_088d2480(SelectionStats *, TaggedRec *);
    void FUN_088d1e30(SelectionStats *, bool);
}

extern "C" void FUN_088d5a54(TaggedRec *item)
{
    item->mode = 1;
    item->unk_7c = 0xffff;
    item->id = FUN_088d1eb8(DAT_08beed14->stats);
    SelectionStats *stats = DAT_08beed14->stats;
    unsigned id, flags;
    item->unk_82 = 255;
    id = ++stats->last_id;
    flags = item->unk_00;
    item->unk_70 = id;
    item->unk_00 = (flags & 0xff1f8fce) | 0x20000;
    stats->changed = 1;
    item->unk_78 = 0;
    item->unk_8e = 0;
    item->unk_8f = 0;
    item->unk_0c = 0;
    item->unk_08 = 0;
    item->unk_10 = 0;
    item->unk_14 = 0;
    FUN_088d58d4(item);
    DAT_08beed8c->unk_54 = true;
    FUN_088d2480(DAT_08beed14->stats, item);
    FUN_088d1e30(DAT_08beed14->stats, false);
}

// Near miss: 3 words differ in place.
// three words: retail stores stats->changed before, and unk_70 after, the and/or of unk_00; ours has the two stores the other way round.
// Ruled out: all moves and swaps of the six statements (slot.py order), two separate statements for unk_00, an inline nextId().
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 3 words differed in the lane
