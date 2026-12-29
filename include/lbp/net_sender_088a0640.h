#ifndef LBP_NET_SENDER_088A0640_H
#define LBP_NET_SENDER_088A0640_H
/* Sends a block of data over a stream of the ad hoc game (0x088a0640 stops it, 0x088a0f34 sends the next part). */
extern "C" {
void FUN_0889a8d0(const char *format, ...);
int FUN_08b2e0a0(int channel);
}

struct NetSender {
    unsigned unk_00;
    int stream, channel;
    const char *data;
    unsigned size;
    unsigned sent;
    bool sending;

    bool stop()
    {
        FUN_0889a8d0("StopSend\n");
        FUN_0889a8d0("Stream = %d\tChannel = %d \n", stream, channel);
        if (sending) {
            int error = FUN_08b2e0a0(channel);
            if (error) {
                FUN_0889a8d0("NetEndDataStream ERROR %d\n", error);
                return false;
            }
            FUN_0889a8d0("Stream Closed\n");
            sending = false;
        }
        return !sending;
    }
};
#endif
