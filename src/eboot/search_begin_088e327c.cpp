/* LBPMATCH module=EBOOT.BIN start=0x088e327c end=0x088e3414 symbol=FUN_088e327c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Starts a query of the given kind at the given page, unless the first one already holds it. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern const char DAT_08bb4794[];   /* "%s" */
extern const unsigned DAT_08bb4408;
extern "C" {
    void FUN_088399bc(unsigned short *to, int size, const char *format, ...);
    void FUN_088e301c(SearchPage *query, bool release);
    void FUN_088dd8fc(SelectionManager *manager, int range, bool release);
    void FUN_088f71f0(Page_088f7950 *page, bool always);
}

extern "C" bool FUN_088e327c(Dat08beed8c *self, int kind, unsigned page, bool always)
{
    bool changed = self->stored.kind != kind;
    unsigned old_page = self->stored.page;
    if (self->unk_56) {
        if (self->source)
            FUN_088399bc(self->label, 17, DAT_08bb4794, self->source[1].text);
        FUN_088e301c(&self->last, true);
        self->last = self->stored;
        FUN_088e301c(&self->stored, false);
        self->unk_56 = false;
    } else {
        if (kind != 5)
            FUN_088e301c(&self->last, true);
        if (changed || always || self->unk_54)
            FUN_088e301c(&self->stored, true);
    }
    self->stored.kind = kind;
    self->stored.per_page = DAT_08bb4408;
    self->stored.page = page;
    self->source = 0;
    if (changed || old_page != page || always || self->unk_54) {
        FUN_088dd8fc(DAT_08beed14, 0, false);
        FUN_088f71f0(FUN_088d7f9c(), false);
        return true;
    }
    return false;
}
