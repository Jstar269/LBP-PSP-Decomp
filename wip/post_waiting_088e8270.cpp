/* LBPMATCH module=EBOOT.BIN start=0x088e8270 end=0x088e83e4 symbol=FUN_088e8270 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/tagged_rec.h"
#include "lbp/profile_save_task.h"

struct Data_088e8270 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08;
    char data[4];
};
typedef Counted<Data_088e8270> DataRef_088e8270;
extern void *DAT_08bedc34;
extern "C" {
    DataRef_088e8270 FUN_08898558(void *, const TaggedRecId &id);
    void FUN_088d5b38(TaggedRec *, void *data, int);
    bool FUN_088d3560(TaggedRec *);
    void FUN_088d6a70(TaggedRec *);
}

/* Fills the waiting records whose data has come, and posts those that were changed. */
extern "C" void FUN_088e8270(SelectionEditor *self)
{
    GameList<TaggedRec *> &records = self->items;
    for (List_088adcb8<TaggedRec *>::iterator it = records.begin(); it != records.end(); ++it) {
        TaggedRec *item = *it;
        DataRef_088e8270 data = FUN_08898558(DAT_08bedc34, TaggedRecId(item->id.low, item->id.high));
        if (data.p) {
            FUN_088d5b38(item, data.p->data, 1);
            if (FUN_088d3560(item) && !item->isShort() && item->isEmpty())
                FUN_088d6a70(item);
        }
    }
    records.clear();
}

// Near miss: 15 words differ in place.
// two words short: retail jumps to the posting call behind the end from both tests (`j; nop`), and has `mv a0,s0` in the delay slot of the test of the data.
// Ruled out: the emptiness as inline predicate with one or two returns, as ?:, held in a bool; nested ifs; two calls.
// near miss from lane ad1227-m15 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 15 words differed in the lane
