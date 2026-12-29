/* LBPMATCH module=EBOOT.BIN start=0x088d58d4 end=0x088d5a54 symbol=FUN_088d58d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"

extern char DAT_08bee778[];
extern "C" {
    int FUN_08ba0d98(const char *, const char *);
    void FUN_088d5524(TaggedRec *, unsigned);
    void FUN_088d40b8(TaggedRec *);
}

inline bool isUnowned(const TaggedRec *item) { return (item->unk_00 & 1) || FUN_08ba0d98(item->block_3c, DAT_08bee778) == 0; }

/* Puts a record that was read back into working order. */
extern "C" void FUN_088d58d4(TaggedRec *item)
{
    if (!item->isShort()) {
        item->setTexts();
        item->unk_34 = 0;
    }
    if (item->mode == 1)
        item->unk_7c = 0xffff;
    if (item->isShort())
        item->unk_38 = item->id.high;
    if (item->mode == 0 && isUnowned(item))
        item->unk_7e = DAT_08beed14->unk_1c4->unk_3a;
    if (item->isShort())
        FUN_088d5524(item, item->unk_08);
    item->unk_6c = 0;
    item->unk_00 &= ~0x200000;
    FUN_088d40b8(item);
    item->unk_64.ptr = 0;
    item->unk_68.ptr = 0;
}

// Near miss: 47 words differ in place.
// two words short: retail puts the test of bit 0 of unk_00 behind the end of the function and jumps back.
// Ruled out: the condition computed into a bool first (three forms), inline predicates with || and with two returns.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 47 words differed in the lane
