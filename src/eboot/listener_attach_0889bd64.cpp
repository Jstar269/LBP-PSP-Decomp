/* LBPMATCH module=EBOOT.BIN start=0x0889bd64 end=0x0889bde4 symbol=FUN_0889bd64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"
#include "lbp/listener_table_0889d0dc.h"

extern "C" {
    int FUN_08aee084();
    int FUN_08b2e40c(int *out, int value);
    void FUN_0889ad00(ItemManager_0889b014 *, Listener_0889d0dc *);
}

extern "C" void FUN_0889bd64(Listener_0889d0dc *self)
{
    self->unk_08 = -1;
    self->unk_04++;
    FUN_08b2e40c(&self->unk_08, FUN_08aee084());
    FUN_0889d194()->unk_d0 = self->unk_08;
    self->v4();
    FUN_0889ad00(DAT_08bee224, self);
    FUN_0889d024(FUN_0889d194());
}
