/* LBPMATCH module=EBOOT.BIN start=0x088a519c end=0x088a5310 symbol=FUN_088a519c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the store's guard is read through its first byte, which gives retail's address. */
#include "lbp/net_player_088a3eb0.h"
#include "lbp/current_selection.h"
#include "lbp/item_store_0889dfe0.h"

extern int DAT_08bdb200;    /* the client whose data is out of date */
extern int DAT_08bee3b0;
extern "C" void FUN_088e6358(Screen_088ebf44 *, int);
extern "C" void FUN_088ec5d0(Screen_088ebf44 *);
extern "C" void FUN_088a4e20(NetPlayer *);

/* Forgets a client that has left; a transfer from or to it is given up. */
extern "C" void FUN_088a519c(NetPlayer *self, int client)
{
    if (DAT_08beee0c->player == client)
        DAT_08beee0c->player = -1;
    if (DAT_08bdb200 == client) {
        FUN_0889a8d0("Remote Client Actual Disconnected..Setting dirty remote to -1\n");
        DAT_08bdb200 = -1;
        DAT_08bee3b0 = 0;
    }
    if (self->client != client && self->stream != client)
        return;
    if (self->step == 19 || self->step == 12 || self->step == 13)
        return;
    if (self->mode == 8)
        return;
    if (self->step == 1) {
        FUN_088e6358(DAT_08beee0c, 0);
        FUN_088ec5d0(DAT_08beee0c);
        return;
    }
    if (itemStoreOf<FUN_088a1164>().busy == 1) {
        self->dropped = true;
        return;
    }
    FUN_088a4e20(self);
}
