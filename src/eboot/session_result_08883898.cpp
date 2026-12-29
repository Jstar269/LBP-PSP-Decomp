/* LBPMATCH module=EBOOT.BIN start=0x08883898 end=0x088839dc symbol=FUN_08883898 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/np_session_0888a644.h"

struct Lobby_08bee028;
extern "C" {
extern Lobby_08bee028 *DAT_08bee028;
extern NpSession *DAT_08bee030;
extern void *DAT_08bedfb4;
extern unsigned DAT_08bdb1f4;
int FUN_08887e98(Lobby_08bee028 *);
int FUN_08887e08(Lobby_08bee028 *);
int FUN_08887e50(Lobby_08bee028 *);
int FUN_08887dc0(Lobby_08bee028 *);
unsigned FUN_089ea98c(Rd4dGlobals *);
void FUN_0884b460(void *, int, int);
void FUN_088829e8() __attribute__((weak));
}

static inline int sessionResult_08883898()
{
    if (DAT_08bee030->error || FUN_08887e98(DAT_08bee028)) {
        if (FUN_08887e08(DAT_08bee028))
            return 10;
        int error = DAT_08bee030->error;
        if (error == 6)
            return 1;
        if (error == 8 || error == 1)
            return 2;
        if (error == 4)
            return 5;
        if (error == 2)
            return 3;
        if (error == 5)
            return 4;
        return 11;
    }
    if (FUN_08887dc0(DAT_08bee028)) {
        bool above = DAT_08bdb1f4 > FUN_089ea98c(FUN_089ecaa8());
        return above ? 6 : 7;
    }
    if (!FUN_08887e50(DAT_08bee028))
        return 0;
    return 11;
}

/* The outcome of the session as a number from 1 to 11; 0 when there is none yet. */
extern "C" int FUN_08883898()
{
    int result = sessionResult_08883898();
    if (result && DAT_08bedfb4 && FUN_088829e8)
        FUN_0884b460(DAT_08bedfb4, 1, 0);
    return result;
}
