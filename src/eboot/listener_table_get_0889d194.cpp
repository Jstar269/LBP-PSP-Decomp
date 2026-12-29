/* LBPMATCH module=EBOOT.BIN start=0x0889d194 end=0x0889d210 symbol=FUN_0889d194 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/listener_table_0889d0dc.h"

extern "C" void *_Znwj(unsigned size);
extern void *DAT_08bb19f0[];
extern "C" ListenerTable_0889d0dc *DAT_08bee304;

extern "C" ListenerTable_0889d0dc *FUN_0889d194()
{
    if (!DAT_08bee304) {
        ListenerTable_0889d0dc *table = static_cast<ListenerTable_0889d0dc *>(_Znwj(sizeof(ListenerTable_0889d0dc)));
        table->vt = DAT_08bb19f0;
        for (int i = 0; i < 50; i++)
            table->items[i] = 0;
        DAT_08bee304 = table;
        table->unk_d4 = 4;
        table->unk_d0 = -1;
        table->count = 0;
    }
    return DAT_08bee304;
}
