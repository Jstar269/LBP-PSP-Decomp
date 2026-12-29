/* LBPMATCH module=EBOOT.BIN start=0x0888a644 end=0x0888a72c symbol=FUN_0888a644 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" {
int sceNpAuthGetTicket(int, void *, int);
int sceNpGetContentRatingFlag(int *, int *);
bool FUN_088876c0(int);
}

/* Takes the ticket of a finished sign-in and checks the user's age against the region's rating. */
extern "C" int FUN_0888a644(int id, int result)
{
    if (result >= 0) {
        DAT_08bedd40->rosterDone = false;
        sceKernelTotalFreeMemSize();
        DAT_08bee0e4 = result;
        memset(DAT_08bedd40->ticket, 0, sizeof(DAT_08bedd40->ticket));
        sceNpAuthGetTicket(id, DAT_08bedd40->ticket, DAT_08bee0e4);
        int restricted = 1, age = 0;
        sceNpGetContentRatingFlag(&restricted, &age);
        if (restricted && !FUN_088876c0(age)) {
            DAT_08bedd40->error = 6;
            DAT_08bedd40->step = 0;
        } else
            DAT_08bedd40->step = 5;
    } else {
        DAT_08bedd40->error = 7;
        DAT_08bedd40->step = 0;
        sceUtilityNpSigninShutdownStart();
    }
    return 0;
}
// near miss, NOT exact (1 words).
// Differs in 1 word: the branch over the copy is beqzl in retail and beqz here (the load of DAT_08bedd40 behind it is not moved into the slot).
// Ruled out: the session in a local, early return, the condition the other way round.
// near miss from lane ad1227-m14 (unreviewed)
