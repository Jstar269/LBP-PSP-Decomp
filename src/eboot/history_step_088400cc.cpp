/* LBPMATCH module=EBOOT.BIN start=0x088400cc end=0x08840280 symbol=FUN_088400cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/undo_history_0883ac04.h"

extern "C" {
    void FUN_089757c0(int sound);
    bool FUN_08840280(HistoryPage *);
    void FUN_08840a70(HistoryPage *, void (*)(UndoHistory *, HistoryPage *, int), UndoHistory *);
    void FUN_0883fe98(UndoHistory *, HistoryPage *, int);
}

/* Goes on with a step back or forward that was asked for. */
extern "C" void FUN_088400cc(UndoHistory *self)
{
    switch (self->state) {
    case 0:
        if (self->done)
            FUN_0883e504(self, 6);
        else if (self->atRest() && !self->unk_108 && self->unk_8d)
            FUN_0883e504(self, 5);
        break;
    case 5:
        if (self->unk_8e) {
            FUN_089757c0(12);
            unsigned index = self->depth - 2;
            if (index < 8) {
                HistoryPage *page = &self->begin[index];
                if (page->id != -1) {
                    if (FUN_08840280(page))
                        FUN_08840a70(page, FUN_0883fe98, self);
                    else
                        FUN_0883fe98(self, page, 1);
                }
            }
            self->unk_8e = 0;
            self->unk_8d = 0;
            self->depth--;
        }
        break;
    case 6:
        if (self->unk_8e) {
            FUN_089757c0(13);
            unsigned index = self->depth;
            if (index < 8) {
                HistoryPage *page = &self->begin[index];
                if (page->id != -1) {
                    if (FUN_08840280(page))
                        FUN_08840a70(page, FUN_0883fe98, self);
                    else
                        FUN_0883fe98(self, page, 1);
                }
            }
            self->unk_8e = 0;
            self->done = 0;
            self->depth++;
        }
        break;
    }
}
