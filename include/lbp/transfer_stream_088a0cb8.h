#ifndef LBP_TRANSFER_STREAM_088A0CB8_H
#define LBP_TRANSFER_STREAM_088A0CB8_H
/* One incoming or outgoing data transfer: its optional owned buffer and progress flags. */

extern "C" void FUN_08a9e0c4(void *);
extern "C" void FUN_0889a8d0(const char *, ...);

struct Transfer_088a0cb8 {
    int sender;
    int channel;
    char *buffer;
    int received;
    unsigned size;
    bool owned;
    bool complete;

    Transfer_088a0cb8(int from, int on, unsigned bytes, char *into)
        : sender(from), channel(on), buffer(into)
    {
        owned = false;
        received = 0;
        size = bytes;
        complete = false;
        FUN_0889a8d0("TransferStream: Size = %u\n", bytes);
    }
    ~Transfer_088a0cb8() {
        if (owned && buffer)
            FUN_08a9e0c4(buffer);
        buffer = 0;
    }
};
#endif
