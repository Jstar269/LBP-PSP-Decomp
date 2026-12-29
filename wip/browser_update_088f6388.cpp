/* LBPMATCH module=EBOOT.BIN start=0x088f6388 end=0x088f65dc symbol=FUN_088f6388 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (21 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// The order of the busy bit's store and the read of DAT_08bf03b8, and the merged tests around unk_b0.
// Ruled out: bool, unsigned and int bit-fields, four forms of setBusy.
/* Runs the browser for one frame. */
#include "lbp/item_file_tasks_088efd48.h"

struct Browser_088f6388 : ItemBrowser {
    int unk_d4[109];
    int unk_288;

    int textLength() const
    {
        const unsigned short *at = text;
        while (*at)
            ++at;
        return at - text;
    }
};

struct Screen_088f6388 {
    char unk_00[136];
    bool busy;
};

extern "C" {
    extern int DAT_08bee50c;
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void *FUN_0895a96c();
    int FUN_08959524(void *self);
    void *FUN_08914a7c();
    void FUN_08913cf8(void *self, bool on);
    void FUN_088e734c(ItemBrowser *self);
    void FUN_088e9b74(ItemBrowser *self);
    int FUN_0887eef0(int id);
    int FUN_08883a64();
    void FUN_088f5310(ItemBrowser *self);
    void FUN_088f0e00(ItemBrowser *self);
    void FUN_088f4b3c(ItemBrowser *self);
    void FUN_08a9e0c4(const void *block);
    void FUN_088e6b80(ItemBrowser *self);
    void FUN_088edfe8(ItemBrowser *self);
}

inline void setBusy(ItemBrowser *self, bool busy)
{
    if (self->busy != busy) {
        self->busy = busy;
        static_cast<Screen_088f6388 *>(DAT_08bf03b8)->busy = busy;
    }
}

inline void callOnce(void (*&slot)())
{
    void (*callback)() = slot;
    if (callback) {
        slot = 0;
        callback();
    }
}

extern "C" void FUN_088f6388(Browser_088f6388 *self)
{
    if (DAT_08bee50c)
        return;
    FUN_089f1a64(15);
    setBusy(self, false);
    self->unk_d0_2 = self->unk_d0_28 || self->unk_d0_29 || FUN_08959524(FUN_0895a96c());
    if (!self->unk_d0_12 && FUN_089ecaa8()->busy) {
        FUN_08913cf8(FUN_08914a7c(), false);
        self->unk_d0_12 = true;
    }
    FUN_088e734c(self);
    FUN_088e9b74(self);
    if ((self->unk_48 == 1 || self->unk_48 == 2) && FUN_0887eef0(self->unk_40) && FUN_08883a64()) {
        self->unk_48 = 0;
        callOnce(self->unk_a0);
    }
    FUN_088f5310(self);
    FUN_088f0e00(self);
    FUN_088f4b3c(self);
    if (self->finished) {
        if (self->accepted) {
            if (self->text && self->textLength() > 0)
                callOnce(self->unk_b0);
            else if (self->unk_b0)
                self->unk_b0 = 0;
            if (self->text)
                FUN_08a9e0c4(self->text);
            self->text = 0;
            self->accepted = false;
            self->finished = false;
        }
        setBusy(self, true);
    }
    FUN_088e6b80(self);
    FUN_088edfe8(self);
    if (!self->unk_288 && self->page_stack.last != self->page_stack.first)
        self->page_stack.last[-1]->update();
    FUN_089f19c0(15);
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 21 words differed in the lane
