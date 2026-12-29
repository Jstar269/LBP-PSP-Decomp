/* LBPMATCH module=EBOOT.BIN start=0x088a0f34 end=0x088a1110 symbol=FUN_088a0f34 lang=c++ bss=0x08bee3a0 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/net_sender_088a0640.h"

extern "C" int FUN_08b2e018(int channel, const char *data, int size);

/* Sends the next part of the data; true while all is well. */
extern "C" bool FUN_088a0f34(NetSender *self, int most)
{
    if (!self->sending)
        return false;
    if (self->sent == self->size) {
        FUN_0889a8d0("Send: DataSent \n");
        return false;
    }
    static int part = most;   /* the first call decides how much is sent at once */
    unsigned end = self->sent + part;
    if (end <= self->size) {
        int error = FUN_08b2e018(self->channel, self->data + self->sent, part);
        if (error) {
            FUN_0889a8d0("NetAddToDataStream returned %d\n", error);
            return false;
        }
        self->sent = end;
        FUN_0889a8d0(" TOTAL BYTES SENT = %u \n", self->sent);
    } else {
        int left = self->size - self->sent;
        FUN_0889a8d0("Bytes Remaining = %d \n", left);
        if (left <= 0)
            return true;
        int error = FUN_08b2e018(self->channel, self->data + self->sent, left);
        if (error) {
            FUN_0889a8d0("NetAddToDataStream returned %d\n", error);
            return false;
        }
        self->sent += left;
        FUN_0889a8d0(" TOTAL BYTES SENT = %u \n", self->sent);
    }
    if (self->sent == self->size) {
        FUN_0889a8d0("Send: DataSent \n");
        FUN_0889a8d0("Send: Stopping Data Stream \n");
        return self->stop();
    }
    return true;
}
