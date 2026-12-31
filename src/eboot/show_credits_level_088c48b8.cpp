/* LBPMATCH module=EBOOT.BIN start=0x088c48b8 end=0x088c4a8c symbol=FUN_088c48b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/level_page_088b5468.h"

extern const char DAT_08bb3bc8[];      /* "Levels/Credits/CreditsLevel01" */

/* Shows the page of the credits level while it loads. */
extern "C" void FUN_088c48b8()
{
    Text name(DAT_08bb3bc8);
    Text first(withExtension(name, DAT_08bdbdd8[FUN_089ea564(0)]));
    Text second(withExtension(name, DAT_08bdbdd8[FUN_089ea564(1)]));
    LevelPage *page = static_cast<LevelPage *>(FUN_08a9e838(sizeof(LevelPage)));
    FUN_088b988c(page);
    FUN_088b8028(page, first.start, false);
    ContentScreen *screen = static_cast<ContentScreen *>(FUN_08a9e838(148));
    FUN_088c2380(screen, page, 9);
    screen->attach(page->content());
    screen->load(second.start, 27, 2, 0);
    showScreen(screen);
}
