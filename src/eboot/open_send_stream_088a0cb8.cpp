/* LBPMATCH module=EBOOT.BIN start=0x088a0cb8 end=0x088a0e0c symbol=FUN_088a0cb8 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bb208c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/transfer_stream_088a0cb8.h"

struct Channel_088a0cb8 { int unk_00; };
struct SendStream_088a0cb8 {
    Transfer_088a0cb8 *transfer;
    int client;
    Channel_088a0cb8 channel;
    char *buffer;
    int size;
    int sent;
    bool open;
};

extern "C" int FUN_08b2df38(Channel_088a0cb8 *, int, int, int, int, int, int, int, int);

extern "C" int FUN_088a0cb8(SendStream_088a0cb8 *self, char *buffer, int size, int client)
{
    if (!buffer || !size || client == -1)
        return 1;
    delete self->transfer;
    self->buffer = buffer;
    self->transfer = 0;
    self->size = size;
    self->sent = 0;
    int result = FUN_08b2df38(&self->channel, size, 20480, self->client, 0, client, 1, 1, 1000);
    if (result) {
        self->open = false;
        FUN_0889a8d0("Stream Not Opened \n");
        FUN_0889a8d0("NetOpenDataStream returned : buffer %d:%d\n", result, self->size);
        return 2;
    }
    FUN_0889a8d0("NetOpenDataStream returned : buffer %d:%d\n", 0, self->size);
    FUN_0889a8d0("StartSend: Channel= %d, RemoteClient= %d, Size= %u \n", self->channel.unk_00, client, size);
    self->open = true;
    FUN_0889a8d0("Stream Opened\n");
    return 0;
}
