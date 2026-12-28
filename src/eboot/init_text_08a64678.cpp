/* LBPMATCH module=EBOOT.BIN start=0x08a64678 end=0x08a64704 symbol=FUN_08a64678 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/FUN_08873328.cpp; exact match verified; names and types await human review. */
#include "lbp/owned_string.h"
struct Source_08a64678 { char pad[116]; int id; char *text; };
struct Owner_08a64678 { void *vt; char pad[584]; int id; int text[6]; };
extern "C" {
    extern char DAT_08bc7120[];
    void FUN_08a6b124(void *, int, Source_08a64678 *, int, int);
    void FUN_08a9c014(void *);
    int FUN_08a9b8a4(StringView *, char *);
    void FUN_08a9c3ac(void *, const StringView *);
}

extern "C" void FUN_08a64678(Owner_08a64678 *self, int arg, Source_08a64678 *source, int option)
{
    FUN_08a6b124(self, arg, source, 1, option);
    self->vt = DAT_08bc7120;
    FUN_08a9c014(self->text);
    self->id = source->id;
    StringView view;
    char *text = source->text;
    int length = FUN_08a9b8a4(&view, text);
    view.start = text;
    view.size = length;
    FUN_08a9c3ac(self->text, &view);
}
