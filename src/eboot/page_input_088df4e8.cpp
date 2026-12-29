/* LBPMATCH module=EBOOT.BIN start=0x088df4e8 end=0x088df7d4 symbol=FUN_088df4e8 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
#include "lbp/locked_message_ref.h"
#include "lbp/service_status_flags.h"
#include "lbp/stream_manager_0895e9e8.h"

struct Pad_089ea97c {
    int unk_00;
    unsigned buttons;
    unsigned previous;
    char unk_0c[76];
    float stick_x;
    char unk_5c[92];
    int accept_button;
};
struct ListContext_088d77a4 {
    char unk_00[53];
    bool unk_35;
};
extern "C" {
    extern void *DAT_08bedb54;
    extern bool DAT_08beee5f;   /* the stick has been answered and is not back yet */
    extern const float DAT_08bb4ec8;   /* 0.7f, how far the stick has to go */
    extern const float DAT_08bb4ecc;   /* 0.1f, where it counts as let go */
    void FUN_088f70c4(Page_088f7950 *page);
    void FUN_088e66e8(Screen_088ebf44 *editor);
    bool FUN_088f72d8(Page_088f7950 *page, int mode, unsigned short number);
    void *FUN_089ecaa8();
    Pad_089ea97c *FUN_089ea97c();
    bool FUN_088f6974(Page_088f7950 *page);
    int FUN_0884224c(void *flags, int bit);
    ListContext_088d77a4 *FUN_088d77a4(SelectionManager *manager, int category);
}

inline bool pressed(Pad_089ea97c *pad, int button) { return ~pad->previous & pad->buttons & (1 << button); }

inline bool blocked(Screen_088ebf44 *editor) { return editor->unk_d0_1 || editor->unk_d0_2 || editor->unk_d0_3; }

/* Reads the buttons and the stick for the page on top and opens the page they ask for. */
extern "C" void FUN_088df4e8(Page_088dfd1c *self)
{
    Page_088f7950 *page = &self->page;
    FUN_088f70c4(page);
    if (!self->entered) {
        if (DAT_08bee6a8->idle) {
            FUN_088e66e8(DAT_08beee0c);
            self->entered = FUN_088f72d8(page, 1, page->target->selected);
        }
        return;
    }
    if (blocked(DAT_08beee0c))
        return;
    FUN_089ecaa8();
    Pad_089ea97c *pad = FUN_089ea97c();
    if (pressed(pad, FUN_089ea97c()->accept_button)) {
        if (page->target->selected == 0xffff)
            FUN_088f7950(page, 0, page->target->to);
        return;
    }
    if (FUN_088f6974(page))
        return;
    int left = page->target->left;
    int right = page->target->right;
    if (!FUN_0884224c(DAT_08bedb54, 15) || !DAT_08bedb1c->isEnabled()) {
        for (;;) {
            PageTarget_088f7950 *target = targetAt(DAT_08beed14, left);
            if (FUN_088d77a4(DAT_08beed14, target->record)->unk_35)
                break;
            left = target->left;
        }
        for (;;) {
            PageTarget_088f7950 *target = targetAt(DAT_08beed14, right);
            if (FUN_088d77a4(DAT_08beed14, target->record)->unk_35)
                break;
            right = target->right;
        }
    }
    unsigned buttons = ~pad->previous & pad->buttons;
    if (buttons & 0x80) {
        FUN_088f7950(page, 3, left);
        return;
    }
    if (buttons & 0x20) {
        FUN_088f7950(page, 4, right);
        return;
    }
    float x = pad->stick_x;
    float size = __builtin_fabsf(x);
    if (!DAT_08beee5f) {
        if (x < -DAT_08bb4ec8) {
            FUN_088f7950(page, 3, left);
            DAT_08beee5f = true;
        } else if (x > DAT_08bb4ec8) {
            FUN_088f7950(page, 4, right);
            DAT_08beee5f = true;
        }
    } else if (size < DAT_08bb4ecc)
        DAT_08beee5f = false;
}
