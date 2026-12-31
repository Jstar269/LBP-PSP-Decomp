/* LBPMATCH module=EBOOT.BIN start=0x088f7454 end=0x088f7744 symbol=FUN_088f7454 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
#include "lbp/std_vector.h"

/* The temporary path owns its vector storage. */
struct PageVector_088f7454 : PageVector {
    ~PageVector_088f7454() { deallocate(start); }
};

extern bool DAT_08beee5d, DAT_08beee5e;

extern "C" {
    Page_088f7950 *FUN_088d76fc(SelectionManager *, unsigned short index);
    void FUN_088f7744(Page_088f7950 *, Page_088f7950 *next, bool);
    void FUN_088f71f0(Page_088f7950 *, bool);
}

static inline PageTarget_088f7950 *targetAt(int index) { return &DAT_08beed14->targets[index & 0xffff]; }
static inline PageStack *openPages(Screen_088ebf44 *screen) { return &screen->pages; }
static inline Page_088f7950 *topPage(const Screen_088ebf44 *screen)
{
    return screen->pages.open.start == screen->pages.open.finish ? 0 : screen->pages.open.finish[-1];
}

/* Leave the pages above the nearest one that both share, then open those on the way to the new page. */
extern "C" void FUN_088f7454(Page_088f7950 *page, Page_088f7950 *target)
{
    DAT_08beee5e = true;
    bool direct = DAT_08beee5d || (page->previous && page->previous->slot != page->target->from);
    DAT_08beee5d = false;
    unsigned short id = target->slot;
    int shared = 0xffff;
    bool open = false;
    bool found;
    int depth;
    do {
        depth = 0;
        found = false;
        for (Page_088f7950 *at = page; at; at = at->previous) {
            if (at->slot == id) {
                open = id == target->slot;
                shared = id;
                found = true;
                break;
            }
            ++depth;
        }
        id = targetAt(id)->from;
    } while (!found && id != 0xffff);
    int count = open ? depth : depth - 1;
    for (int i = 0; i < count; ++i)
        openPages(DAT_08beee0c)->pop();
    if (!open) {
        PageVector_088f7454 way;
        way.reserve(3);
        way.push_back(target);
        int next = target->target->from;
        do {
            PageTarget_088f7950 *node = targetAt(next);
            if (!direct || node->from == 0xffff)
                way.push_back(FUN_088d76fc(DAT_08beed14, next));
            next = node->from;
        } while (next != shared);
        if (depth > 0) {
            FUN_088f7744(page, way.back(), false);
            way.pop_back();
        }
        while (!way.empty()) {
            Page_088f7950 *added = way.back();
            Screen_088ebf44 *screen = DAT_08beee0c;
            PageStack *stack = openPages(screen);
            added->previous = topPage(screen);
            stack->push(added);
            way.pop_back();
        }
    }
    DAT_08beee5e = false;
    FUN_088f71f0(topPage(DAT_08beee0c), false);
}
