/* LBPMATCH module=EBOOT.BIN start=0x088e2af8 end=0x088e301c symbol=FUN_088e2af8 lang=c++ rodata=0x08bb479c */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
#include "lbp/screen_layout.h"
#include "lbp/search_state_088e3540.h"

struct SearchPanel;
extern "C" {
    extern SearchPanel *DAT_08beed34;
    void FUN_089c0c3c(SearchPanel *panel, int a, int b, int c, int d, int e);
    void FUN_089c0d94(SearchPanel *panel, int pages);
    void FUN_089c0d8c(SearchPanel *panel, int page);
    void FUN_089c0d2c(SearchPanel *panel, const LabelText &title);
    void FUN_089c0d58(SearchPanel *panel, const LabelText &title);
    void FUN_088e246c(Dat08beed8c *self, SelectionItem *item);
    void FUN_088e25f4(Dat08beed8c *self, const TextKey20 *owner);
}

inline unsigned linkCount(const ListLink &list)
{
    unsigned count = 0;
    for (const ListLink *link = list.next; link != &list; link = link->next)
        count++;
    return count;
}

inline void showNumbers(SearchPage *page, int pages)
{
    FUN_089c0d94(DAT_08beed34, pages);
    FUN_089c0d8c(DAT_08beed34, page->page);
}

/* Shows how many pages the results fill; at least one. */
inline void showPageCount(SearchPage *page)
{
    if (page->failed || !page->per_page) {
        showNumbers(page, 0);
        return;
    }
    unsigned count = linkCount(page->items.head);
    int pages = count / page->per_page;
    if (pages == 0 || count % page->per_page)
        pages++;
    showNumbers(page, pages);
}

/* Shows the buttons, the page numbers and the title of the search that is open. */
extern "C" void FUN_088e2af8(Dat08beed8c *self)
{
    SearchPage *page = &self->stored;
    if (FUN_088dc4b4(DAT_08beed14)->kind != 1)
        page = &self->search;
    switch (page->kind) {
    case 9:
    case 21:
        FUN_089c0c3c(DAT_08beed34, 1, 1, 0, 0, 0);
        break;
    case 5:
    case 14:
    case 16:
    case 17:
        FUN_089c0c3c(DAT_08beed34, 1, 1, 1, 1, 1);
        break;
    case 8:
    case 18:
        FUN_089c0c3c(DAT_08beed34, 1, 1, 1, 0, 0);
        break;
    case -1:
        FUN_089c0c3c(DAT_08beed34, 0, 0, 1, 1, 1);
        break;
    default:
        FUN_089c0c3c(DAT_08beed34, 1, 1, 1, 0, 1);
        break;
    }
    showPageCount(page);
    switch (page->kind) {
    case 0:
    case 10:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 768)));
        break;
    case 1:
    case 11:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 772)));
        break;
    case 2:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 777)));
        break;
    case 3:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 778)));
        break;
    case 6:
    case 15:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 770)));
        break;
    case 12:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 773)));
        break;
    case 4:
    case 13:
        FUN_089c0d2c(DAT_08beed34, LabelText(self->text));
        break;
    case 19:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 784)));
        break;
    case 20:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 785)));
        break;
    case 7:
        FUN_089c0d2c(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 769)));
        break;
    case 8:
    case 18:
        FUN_088e246c(self, self->item);
        break;
    case 5:
        FUN_088e25f4(self, self->source);
        FUN_089c0d58(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 779)));
        break;
    case 14:
        FUN_088e25f4(self, self->source);
        FUN_089c0d58(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 70)));
        break;
    case 16:
        FUN_088e25f4(self, self->source);
        FUN_089c0d58(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 769)));
        break;
    case 17:
        FUN_088e25f4(self, self->source);
        FUN_089c0d58(DAT_08beed34, LabelText(FUN_08970dbc(DAT_08be85fc, 778)));
        break;
    }
}
