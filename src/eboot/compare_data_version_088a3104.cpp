/* LBPMATCH module=EBOOT.BIN start=0x088a3104 end=0x088a3314 symbol=FUN_088a3104 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/share_lobby_088a2b34.h"

/* Compares the versions of the game's data of the two players before a transfer: 0 when they are equal, 1 when this player's is newer,
   -1 when the other player's is, 2 when the lobby is not waiting to send or to receive. */
extern "C" int FUN_088a3104(ShareLobby *self)
{
    if (self->state == kLobby_WaitingSend) {
        if (self->data_version[self->sender] == self->data_version[self->receiver])
            return 0;
        return self->data_version[self->sender] > self->data_version[self->receiver] ? 1 : -1;
    }
    if (self->state == kLobby_WaitingReceive) {
        if (self->data_version[self->receiver] == self->data_version[self->sender])
            return 0;
        return self->data_version[self->receiver] > self->data_version[self->sender] ? 1 : -1;
    }
    return 2;
}
