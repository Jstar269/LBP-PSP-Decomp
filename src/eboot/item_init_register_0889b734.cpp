/* LBPMATCH module=EBOOT.BIN start=0x0889b734 end=0x0889b768 symbol=_ZN17Listener_0889b734C1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"
#include "lbp/listener_table_0889d0dc.h"

struct Listener_0889b734 : Listener_0889d0dc {
    Listener_0889b734();
    virtual void v0();
    int unk_0c;
    int unk_10;
};
extern "C" void FUN_0889ad00(ItemManager_0889b014 *, Listener_0889d0dc *);

Listener_0889b734::Listener_0889b734()
{
    unk_04 = 1;
    unk_08 = 0;
    unk_0c = 0;
    unk_10 = 0;
    FUN_0889ad00(DAT_08bee224, this);
}
