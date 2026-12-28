/* LBPMATCH module=EBOOT.BIN start=0x08874d50 end=0x08874ed4 symbol=FUN_08874d50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/path_hash.h"

extern "C" void FUN_0894a258(void *);
extern "C" void FUN_08942958(LockedRef *, const TextView &);
extern void *DAT_08bb0618[];

struct Widget_0883c534 {
    LockedRef *value;
    ~Widget_0883c534() { releaseMessage(value); }
};
extern "C" Widget_0883c534 FUN_0883c534();

struct Screen_08874d50 {
    void **table;
    int refs;
    int unk_08;
    bool unk_0c;
    int unk_10;
    bool unk_14, unk_15, unk_16, unk_17;
    LockedRef *widget;
};

extern "C" void FUN_08874d50(Screen_08874d50 *self, const char *name)
{
    FUN_0894a258(self);
    self->refs = 1;
    self->table = DAT_08bb0618;
    self->unk_08 = 0;
    self->unk_0c = false;
    LockedRef *&widget = self->widget;
    widget = 0;
    {
        Widget_0883c534 made = FUN_0883c534();
        assignMessage(widget, made.value);
    }
    FUN_08942958(widget, TextView(name));
    self->unk_14 = true;
    self->unk_15 = false;
    self->unk_16 = false;
    self->unk_17 = false;
    self->unk_10 = 0;
}
