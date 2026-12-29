#ifndef LBP_NET_PLAYER_088A3EB0_H
#define LBP_NET_PLAYER_088A3EB0_H
/* A player's state in a network game: values that are kept once per client and announce a change. */

#include "lbp/listener_table_0889d0dc.h"
#include "lbp/transfer_stream_088a0cb8.h"

/* The table's last two words: this client's index (FUN_0889d08c) and the number of clients. */
extern "C" int FUN_0889d094(ListenerTable_0889d0dc *);

template <class T>
struct ClientValue {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void changed();
    int unk_04[4];
    T *values;
    T none;

    const T &get(int client) const {
        if (client >= 0 && client < FUN_0889d094(FUN_0889d194()))
            return values[client];
        return none;
    }
};

struct StreamStep { int step, stream, client; };
struct AnnouncedStep : ClientValue<StreamStep> {
    void set(int step, int stream, int client) {
        int own = FUN_0889d08c(FUN_0889d194());
        StreamStep &slot = values[own];
        bool same = slot.step == step && stream == slot.stream && client == slot.client;
        if (!same) {
            slot.client = client;
            slot.stream = stream;
            slot.step = step;
            changed();
        }
    }
};

/* What sends to one client and receives from another. */
struct NetSender {
    Transfer_088a0cb8 *transfer;
    int client, channel;
    char *buffer;
    int size, sent;
    bool sending;
    char unk_19[39];
};

struct NetPlayer {
    char unk_00[12];
    ClientValue<float> unk_0c;
    ClientValue<int> unk_28, unk_44, ready;
    char unk_7c[84];
    NetSender ownSender;
    NetSender *sender;
    AnnouncedStep announced;
    int mode;
    int step, stream, client;       /* what this client is doing, and with whom */
    bool dropped;
    char unk_149[15];
    int timeout, now;
};

extern "C" bool FUN_088a0640(NetSender *);
extern "C" int FUN_088a06cc(NetSender *);
extern "C" void FUN_088a3314(NetPlayer *);
#endif
