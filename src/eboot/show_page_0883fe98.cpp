/* LBPMATCH module=EBOOT.BIN start=0x0883fe98 end=0x088400cc symbol=FUN_0883fe98 lang=c++ cc=gcc404xs-Os rodata=0x08badf70 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd4d_globals.h"
#include "lbp/undo_history_0883ac04.h"

struct Level_0883fe98 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void *content();        /* +0x40 */
    char unk_04[740];
    Level_0883fe98();
};

struct EditScreen_0883fe98 : ContentScreen {
    char unk_14[128];
    EditScreen_0883fe98(Level_0883fe98 *level, int kind);
};

struct Editor_0883fe98 {
    char unk_00[100];
    SlotResource *resource;
};

extern const char DAT_08badf9c[];       /* "memstick_profile/undoredo/bcs%2.2X.cbf" */
extern Editor_0883fe98 *DAT_08beecb4;
extern unsigned char DAT_08bec4a8;
extern unsigned char DAT_08bec4a9;
extern unsigned char DAT_08bee540;
extern unsigned char DAT_08bf6e94;

extern "C" {
    int FUN_08ba0868(char *out, unsigned size, const char *format, ...);
    void FUN_08950f44();
    Rd4dGlobals *FUN_089ecaa8();
    void FUN_0880b080();
    bool FUN_08840280(HistoryPage *);
    void FUN_088bab48(Level_0883fe98 *, const ResourceSlot &, bool);
    void FUN_088b8028(Level_0883fe98 *, const char *, bool);
    void FUN_088b2aa4(const Ref_08804f3c &);
}

inline void drop(SlotResource *&slot)
{
    SlotResource *old = slot;
    slot = 0;
    if (old)
        FUN_088050b8(old);
}

/* Shows the level of a page. */
extern "C" void FUN_0883fe98(UndoHistory *self, HistoryPage *page, int)
{
    char level_name[80];
    char content_name[80];
    FUN_08ba0868(level_name, sizeof(level_name), "memstick_profile/undoredo/bs%2.2X.lbf", page->id);
    FUN_08ba0868(content_name, sizeof(content_name), DAT_08badf9c, page->id);
    FUN_08950f44();
    Level_0883fe98 *level = new Level_0883fe98;
    Ref_08804f3c top = FUN_089ecaa8()->stack().screen();
    top->unk_10 = 1;
    DAT_08bec4a9 = 1;
    DAT_08bec4a8 = 1;
    FUN_0880b080();
    if (FUN_08840280(page)) {
        FUN_088bab48(level, ResourceSlot(page->resource), false);
        drop(page->resource);
    } else {
        FUN_088b8028(level, level_name, false);
    }
    DAT_08bee540 = 1;
    ContentScreen *screen = new EditScreen_0883fe98(level, 9);
    drop(DAT_08beecb4->resource);
    screen->attach(level->content());
    screen->load(content_name, 27, 2, 0);
    FUN_088b2aa4(Ref_08804f3c(screen));
    DAT_08bec4a9 = 1;
    DAT_08bec4a8 = 1;
    DAT_08bf6e94 = 1;
    FUN_0883e504(self, 4);
}
