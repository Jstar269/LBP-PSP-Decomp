#ifndef LBP_SHARE_LOBBY_088A2B34_H
#define LBP_SHARE_LOBBY_088A2B34_H
/* The "ASSET SHARE LOBBY", as its status print 0x088a3314 calls it: two players of a network game, one of whom sends a
   level, an object or a photo to the other. The names of the states and of the two player ids are that print's; the names of
   the shared values are those 0x088a2610 registers them under ("ping", "dataver", "exever"). */

enum LobbyState {
    kLobby_Idle,
    kLobby_WaitingSend,
    kLobby_WaitingReceive,
    kLobby_Sending,
    kLobby_Receiving
};

struct NetSession;
extern "C" NetSession *FUN_0889d194();
extern "C" int FUN_0889d094(NetSession *);     /* the number of players */

/* A shared value: one for each player; an index out of range gives the fallback. */
template <class T>
struct PlayerProp {
    void *vtable;
    char unk_04[16];
    T *values;
    T fallback;

    T &operator[](int player)
    {
        if (player >= 0 && player < FUN_0889d094(FUN_0889d194()))
            return values[player];
        return fallback;
    }
};

struct ShareLobby {
    char unk_00[124];
    PlayerProp<unsigned> ping;           /* +0x7c */
    PlayerProp<unsigned> data_version;   /* +0x98 */
    PlayerProp<unsigned> exe_version;    /* +0xb4 */
    char unk_d0[104];
    int state;                           /* +0x138: a LobbyState */
    int mode;                            /* +0x13c: what the transfer is at (kTransfer_..) */
    int sender;                          /* +0x140: a player index, -1 = none */
    int receiver;                        /* +0x144 */
    char unk_148[8];
    unsigned next_check;                 /* +0x150 */
    char unk_154[8];
    unsigned now;                        /* +0x15c */
    unsigned last_ping;                  /* +0x160 */
};
#endif
