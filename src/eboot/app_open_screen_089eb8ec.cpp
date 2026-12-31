/* LBPMATCH module=EBOOT.BIN start=0x089eb8ec end=0x089eba28 symbol=FUN_089eb8ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: get() is declared weak and left undefined (retail inlines a weak get(), 0x08804f34, whose address the safe-bool test keeps); exact match verified; names and types await human review. */
#include "lbp/screen_post_088b2010.h"
#include "lbp/screen_layout.h"

struct Session_089eb8ec {
    int handle;
};

struct App_089eb8ec {
    int unk_00[39];
    Session_089eb8ec session;
};

extern "C" void FUN_088050b8(void *);

struct Holder_089eb8ec {
    int unk_00[25];
    void *resource;

    void clear()
    {
        void *old = resource;
        resource = 0;
        if (old)
            FUN_088050b8(old);
    }
};

extern "C" {
    extern Holder_089eb8ec *DAT_08beecb4;
    Ref_08804f3c FUN_088b4a5c(Session_089eb8ec *);
    Ref_08804f3c FUN_0883bd5c(ContentScreen *);
    void FUN_089f1a64(int);
    int FUN_089f19c0(int);
    void FUN_088ebd20(Source_088b2010 *);
    int FUN_0888289c();
    void FUN_088c3b58(ContentScreen *, void *, int);
}

/* The count may change through the reference to the temporary. */
inline void post(const Ref_08804f3c &ref) { FUN_088b2aa4(ref); }

extern "C" void FUN_089eb8ec(App_089eb8ec *app)
{
    Ref_08804f3c current = FUN_088b4a5c(&app->session);
    if (current) {
        FUN_089f1a64(15);
        Source_088b2010 *source = static_cast<Source_088b2010 *>(FUN_08a9e838(708));
        FUN_088ebd20(source);
        FUN_089f19c0(15);
        if (DAT_08beecb4)
            DAT_08beecb4->clear();
        ContentScreen *screen = static_cast<ContentScreen *>(FUN_08a9e838(148));
        FUN_088c2380(screen, source, 9);
        screen->attach(source->content());
        screen->s17(1);
        FUN_088c3b58(screen, DAT_08be85fc->icons[164], FUN_0888289c());
        post(FUN_0883bd5c(screen));
    }
}
