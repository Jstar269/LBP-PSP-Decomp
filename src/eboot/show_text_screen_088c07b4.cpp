/* LBPMATCH module=EBOOT.BIN start=0x088c07b4 end=0x088c0998 symbol=FUN_088c07b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/screen_post_088b2010.h"

struct TextPage_088c07b4 {
    char data[0x100100];
};

extern void *DAT_08be85fc;
extern const char *DAT_08bdb2ac[3];
extern const char **DAT_08bdb2b8[2];

extern "C" {
    void FUN_088ca564(TextPage_088c07b4 *);
    Text FUN_089714f0(void *resources, int);
    void FUN_088c05b8(ContentScreen *, const TextView &, int, int);
    void FUN_088c03bc(ContentScreen *, const TextView &, int, int);
}

extern "C" void FUN_088c07b4()
{
    TextPage_088c07b4 *page = static_cast<TextPage_088c07b4 *>(FUN_08a9e838(sizeof(TextPage_088c07b4)));
    FUN_088ca564(page);
    ContentScreen *screen = static_cast<ContentScreen *>(FUN_08a9e838(148));
    FUN_088c2380(screen, page, 2);
    screen->load(FUN_089714f0(DAT_08be85fc, 2).start, 8, 0, 0);
    screen->s17(0);
    for (int i = 0; i < 3; ++i)
        FUN_088c05b8(screen, TextView(DAT_08bdb2ac[i]), 0, 0);
    for (int i = 0; i < 2; ++i)
        if (DAT_08bdb2b8[i])
            for (int j = 0; DAT_08bdb2b8[i][j]; ++j)
                FUN_088c03bc(screen, TextView(DAT_08bdb2b8[i][j]), 0, 0);
    FUN_088b2aa4(Ref_08804f3c(screen));
}
