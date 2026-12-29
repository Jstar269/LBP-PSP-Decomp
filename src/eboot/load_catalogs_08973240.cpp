/* LBPMATCH module=EBOOT.BIN start=0x08973240 end=0x089733b4 symbol=FUN_08973240 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Popit_08973240 {
    virtual void slots0();
    virtual void slots1();
    virtual void slots2();
    virtual void slots3();
    virtual void slots4();
    virtual void slots5();
    virtual void slots6();
    virtual void slots7();
    virtual void slots8();
    virtual void slots9();
    virtual void slots10();
    virtual void slots11();
    virtual void slots12();
    virtual void slots13();
    virtual void slots14();
    virtual void slots15();
    virtual void slots16();
    virtual void slots17();
    virtual void load_groups(const char *path, int, int, int);
};
extern const char *DAT_08bdb908, *DAT_08bdb904, *DAT_08bdb900;
extern "C" {
    void FUN_08973044(Popit_08973240 *, const TextView &path, int, int);
    void FUN_08972e48(Popit_08973240 *, const TextView &path, int, int);
    void FUN_08972c4c(Popit_08973240 *, const TextView &path, int, int);
    void FUN_089e6968(int, Text *);
}

/* Loads the collections and the catalogs the popit shows. */
extern "C" void FUN_08973240(Popit_08973240 *self)
{
    FUN_08973044(self, DAT_08bdb908, 5, 128);
    FUN_08973044(self, DAT_08bdb904, 5, 128);
    FUN_08972e48(self, DAT_08bdb900, 5, 128);
    Text path;
    FUN_089e6968(0, &path);
    FUN_08972c4c(self, TextView(path.text, path.length), 5, 0);
    FUN_089e6968(1, &path);
    FUN_08972c4c(self, TextView(path.text, path.length), 5, 0);
    self->load_groups("GUI/popitgroups/config.catalog.biff", 2, 5, 128);
}
