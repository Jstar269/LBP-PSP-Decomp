#ifndef LBP_NP_SESSION_0888A644_H
#define LBP_NP_SESSION_0888A644_H
/* The network session: the net modules, the connection dialog, the PSN sign-in with its ticket and the friend and block
   lists. The parameter blocks and calls are those of the PSP's sceUtility, sceNet and sceNp libraries. */
#include "lbp/rd4d_globals.h"

/* Parameter block of the network configuration dialog (68 bytes). */
struct NetconfData {
    unsigned size;
    int language, buttonSwap;
    int graphicsThread, accessThread, fontThread, soundThread;
    int result, reserved[4];
    int action;
    void *adhoc;
    int hotspot, hotspotConnected, wifiSpot;
};

/* Parameter block of a ticket request (36 bytes). */
struct NpAuthRequest {
    unsigned size;
    unsigned short versionLow, versionHigh;
    const char *serviceId;
    const void *cookie;
    unsigned cookieSize;
    const char *entitlementId;
    unsigned consumedCount;
    int (*ticketCallback)(int id, int result);
    void *callbackArg;
};

struct NpRosterOption { unsigned size; };
struct NpFriendEntry { char unk_00[40]; };
struct NpBlockEntry { char unk_00[36]; };

struct NpSession {
    int state, step;
    char unk_08;
    bool modulesLoaded, netReady;
    struct NetconfData netconf;
    int apctlHandler;
    int apctlState;             /* these two are written by the connection's event handler 0x0888a5fc */
    int apctlError;
    bool rosterDone;
    char unk_5d[51];
    int signinResult;
    char unk_94[16];
    int signinStatus;
    char unk_a8[8];
    char httpRequest[816];
    char profile[216];
    struct NpFriendEntry *friends;
    unsigned friendCount;
    struct NpBlockEntry *blocked;
    unsigned blockedCount;
    int httpState, httpError;
    int unk_4d0;
    int error;
    bool disconnected;
    char unk_4d9;
    char ticket[65536];
    int freeMemory, unk_104e0[2], freeBeforeNet, freeAtStart;
};

extern struct NpSession *DAT_08bedd40;
extern int DAT_08bee0e4;    /* size of the ticket */

#ifdef __cplusplus
extern "C" {
#endif
extern struct Rd4dGlobals *FUN_089ecaa8(void);
extern int sceKernelTotalFreeMemSize(void);
extern int sceUtilityLoadModule(int);
extern int sceUtilityUnloadModule(int);
extern int sceUtilityNpSigninGetStatus(void);
extern int sceUtilityNpSigninUpdate(int);
extern int sceUtilityNpSigninShutdownStart(void);
extern int sceNpAuthCreateStartRequest(struct NpAuthRequest *);
extern void *memset(void *, int, unsigned);
#ifdef __cplusplus
}
#endif
#endif
