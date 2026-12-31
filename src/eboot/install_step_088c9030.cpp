/* LBPMATCH module=EBOOT.BIN start=0x088c9030 end=0x088c9244 symbol=FUN_088c9030 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/level_page_088b5468.h"
#include "lbp/locked_message_ref.h"
#include "lbp/service_status_flags.h"

struct TextPage_088c9030 {
    char data[0x1000c0];
};
struct Owner_088c9030;

extern const char **DAT_08bdb294[2];
extern bool DAT_08bee6cc;
extern bool DAT_08bee6ce;
extern "C" {
    void FUN_088bdc10(TextPage_088c9030 *);
    void FUN_088c03bc(ContentScreen *, const TextView &, int, int);
    void FUN_088c60ec(Owner_088c9030 *);
    void FUN_088be47c();
    void FUN_088cb8d8(ContentScreen *);
    void FUN_088b2b10(const Ref_08804f3c &);
}

inline void showNext(ContentScreen *screen) { FUN_088b2b10(Ref_08804f3c(screen)); }

/* Whether the check of one of the two parts failed. */
inline bool anyFailed()
{
    if (!DAT_08bedb1c->isEnabled())
        return false;
    unsigned i = 0;
    for (; i < 2; ++i)
        if (DAT_08bedb1c->hasFailed(i))
            break;
    return i < 2;
}

/* Shows the screen that belongs to the state of the installation. */
extern "C" void FUN_088c9030(Owner_088c9030 *self)
{
    if (anyFailed()) {
        TextPage_088c9030 *page = static_cast<TextPage_088c9030 *>(FUN_08a9e838(sizeof(TextPage_088c9030)));
        FUN_088bdc10(page);
        ContentScreen *screen = static_cast<ContentScreen *>(FUN_08a9e838(148));
        FUN_088c2380(screen, page, 2);
        for (int i = 0; i < 2; ++i)
            if (DAT_08bdb294[i])
                for (int j = 0; DAT_08bdb294[i][j]; ++j)
                    FUN_088c03bc(screen, TextView(DAT_08bdb294[i][j]), 0, 0);
        showScreen(screen);
        return;
    }
    if (DAT_08bee6cc) {
        FUN_088c60ec(self);
        FUN_088be47c();
    } else if (!DAT_08bee6ce && DAT_08bedb1c->isEnabled()) {
        ContentScreen *screen = static_cast<ContentScreen *>(FUN_08a9e838(44));
        FUN_088cb8d8(screen);
        showNext(screen);
    } else {
        FUN_088be47c();
    }
}
