/* LBPMATCH module=EBOOT.BIN start=0x089484e4 end=0x08948580 symbol=FUN_089484e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/savedata_manager_089484e4.h"

extern "C" {
    void FUN_08946fd0(void *);
    void FUN_0894a488(void *);
    extern void *DAT_08bb7630[];                        /* the virtual table */
    extern SavedataManager_089484e4 *DAT_08bedb1c;
}

extern "C" void FUN_089484e4(SavedataManager_089484e4 *self)
{
    self->dialog.vtable = DAT_08bb7630;
    self->state = 0;
    DAT_08bedb1c = self;
    FUN_08946fd0(self->unk_608);
    self->request.object = 0;
    FUN_0894a488(self->unk_614);
    self->unk_6f4 = 1;
    self->unk_6a8 = 0;
    self->failed = 0;
    memset(&self->dialog.param, 0, sizeof(self->dialog.param));
    self->unk_6f4 = 1;
    self->unk_6b0 = 0;
    self->unk_6b1 = 0;
    memset(self->unk_6b4, 0, sizeof(self->unk_6b4));
    memset(self->unk_6d4, 0, sizeof(self->unk_6d4));
}
