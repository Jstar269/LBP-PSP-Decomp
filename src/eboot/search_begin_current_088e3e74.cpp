/* LBPMATCH module=EBOOT.BIN start=0x088e3e74 end=0x088e4020 symbol=FUN_088e3e74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Starts the second query of the search: its kind, its page and the size of a page. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern const char DAT_08bb4794[];   /* "%s" */
extern "C" {
    bool FUN_088826e4();
    int FUN_08882aec();
    void FUN_088399bc(unsigned short *to, int size, const char *format, ...);
    void FUN_088e301c(SearchPage *query, bool release);
    void FUN_088dd8fc(SelectionManager *manager, int range, bool release);
    void FUN_088f71f0(Page_088f7950 *page, bool always);
}

extern "C" bool FUN_088e3e74(Dat08beed8c *self, int kind, unsigned page, unsigned per_page)
{
    if (!FUN_088826e4() || !FUN_08882aec())
        return false;
    if (self->unk_56) {
        if (self->source)
            FUN_088399bc(self->label, 17, DAT_08bb4794, self->source[1].text);
        FUN_088e301c(&self->last, true);
        self->last = self->search;
        self->unk_56 = false;
        FUN_088e301c(&self->search, false);
        FUN_088dd8fc(DAT_08beed14, 2, false);
    } else {
        if ((kind != 14 && kind != 16 && kind != 17) || self->unk_58)
            FUN_088e301c(&self->last, true);
        FUN_088e301c(&self->search, false);
        FUN_088dd8fc(DAT_08beed14, 2, true);
    }
    self->search.kind = kind;
    self->search.page = page;
    self->search.per_page = per_page;
    self->search.unk_04 = true;
    self->search.failed = true;
    self->unk_55 = false;
    self->source = 0;
    self->unk_57 = false;
    self->unk_58 = false;
    FUN_088f71f0(FUN_088d7f9c(), false);
    return true;
}
