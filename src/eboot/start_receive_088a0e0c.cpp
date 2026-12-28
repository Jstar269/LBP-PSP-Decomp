/* LBPMATCH module=EBOOT.BIN start=0x088a0e0c end=0x088a0f34 symbol=FUN_088a0e0c lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bb2114 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/transfer_stream_088a0cb8.h"

extern Transfer_088a0cb8 **DAT_08bee384;

extern "C" bool FUN_088a0e0c(Transfer_088a0cb8 **slot, int sender, int channel, unsigned size, char *buffer)
{
    if (sender == -1 || channel == -1 || !size) {
        FUN_0889a8d0("StartReceive: clientIndex = %d, channel = %d ,remoteSize = %u \n", sender, channel, size);
        return false;
    }
    delete *slot;
    *slot = 0;
    FUN_0889a8d0("StartReceive: sender = %d, channel = %d ,size = %u \n", sender, channel, size);
    *slot = new Transfer_088a0cb8(sender, channel, size, buffer);
    DAT_08bee384 = slot;
    return true;
}
