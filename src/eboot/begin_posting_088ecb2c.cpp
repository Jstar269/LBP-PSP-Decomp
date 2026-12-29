/* LBPMATCH module=EBOOT.BIN start=0x088ecb2c end=0x088ecc6c symbol=FUN_088ecb2c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: clearEditorFlags (the flag word written through a type that may alias); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/item_list_088f8748.h"

extern int DAT_08beedd8;
extern "C" {
    int FUN_0887f414(void *, int);
    int FUN_0887f128(void *, int);
    int *FUN_088827c0();
    void FUN_08849d5c(int);
    void FUN_088f87ec(void *);
    void FUN_088d7fc4(SelectionManager *);
    bool FUN_088e720c(Screen_088ebf44 *, unsigned start, unsigned most);
    void FUN_088eca74(Screen_088ebf44 *, int, int);
}

extern "C" void FUN_088ecb2c(Screen_088ebf44 *self, bool quiet)
{
    if (self->mode - 10u >= 8)
        return;
    self->mode = 25;
    FUN_0887f414(self->messages, 20);
    FUN_0887f414(self->messages, 18);
    FUN_0887f128(self->messages, 7);
    FUN_0887f128(self->messages, 21);
    FUN_08849d5c(*FUN_088827c0());
    FUN_088f87ec(&self->transfers);
    clearEditorFlags(self, 0x400);
    self->unk_4c = SCREEN_STATE_5;
    FUN_088d7fc4(DAT_08beed14);
    FUN_088e720c(self, 0, 10 - DAT_08beedd8);
    clearItems(&self->items);
    if (self->unk_a0)
        self->unk_a0 = 0;
    if (!quiet)
        FUN_088eca74(self, 0, 248);
}
