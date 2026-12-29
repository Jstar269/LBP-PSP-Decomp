/* LBPMATCH module=EBOOT.BIN start=0x08884a78 end=0x08884d94 symbol=FUN_08884a78 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" {
void *memset(void *, int, unsigned);
char *FUN_08ba10e8(char *, const char *, unsigned);
void FUN_0888a8b8(void *);
void FUN_0887d3ec(void *, int);
void FUN_08887b8c(void *);
void FUN_088839dc(void *);
void FUN_0887bbec(void *, int);
void FUN_08884a38(void *);
void FUN_0889169c(void *, int);
void FUN_088995d8(void *, int);
void FUN_08897b58(void *, int);
void FUN_088872a4(void *, int);
void FUN_08895564(void *, int);
void FUN_08884494(void *);
void FUN_088823cc();
void FUN_088823fc();
void FUN_08882428();
void FUN_08882438();
}

/* The game's services. Each is made here once and lives until the game ends. */
struct Network_08884a78 {
    char unk_00[66808];
    Network_08884a78() { FUN_0888a8b8(this); }
};
struct Requests_08884a78 {
    char unk_00[608];
    explicit Requests_08884a78(int count) { FUN_0887d3ec(this, count); }
};
struct Events_08884a78 {
    char unk_00[12];
    Events_08884a78() { FUN_08887b8c(this); }
};
struct Paths_08884a78 {
    char unk_00[220];
    explicit Paths_08884a78(int count) { FUN_0887bbec(this, count); }
};
struct Loader_08884a78 {
    char unk_00[52];
    Loader_08884a78() { FUN_08884a38(this); }
};
struct Cache0_08884a78 {
    char unk_00[208];
    explicit Cache0_08884a78(int count) { FUN_0889169c(this, count); }
};
struct Cache1_08884a78 {
    char unk_00[208];
    explicit Cache1_08884a78(int count) { FUN_088995d8(this, count); }
};
struct Cache2_08884a78 {
    char unk_00[212];
    explicit Cache2_08884a78(int count) { FUN_08897b58(this, count); }
};
struct Cache3_08884a78 {
    char unk_00[212];
    explicit Cache3_08884a78(int count) { FUN_088872a4(this, count); }
};
struct Cache4_08884a78 {
    char unk_00[212];
    explicit Cache4_08884a78(int count) { FUN_08895564(this, count); }
};
struct Saver_08884a78 {
    char unk_00[208];
    Saver_08884a78() { FUN_08884494(this); }
};
typedef void Handler_08884a78();
struct Status_08884a78 {
    int unk_00[9];
};
struct Player_08884a78 {
    char name[36];
};
extern "C" {
extern int DAT_08bedfac, DAT_08bee054, DAT_08bee004;
extern bool DAT_08bee059;
extern bool DAT_08bee050[3];
extern Handler_08884a78 *DAT_08bee040[3];
extern Handler_08884a78 *DAT_08bee034[3];
extern Network_08884a78 *DAT_08bee030;
extern Requests_08884a78 *DAT_08bee02c;
extern Events_08884a78 *DAT_08bee028;
extern Status_08884a78 DAT_08bedfe0;
extern Player_08884a78 DAT_08bedfbc;
extern RequestHandle DAT_08bedfb8;
extern Paths_08884a78 *DAT_08bee024;
extern Loader_08884a78 *DAT_08bee020;
extern Cache0_08884a78 *DAT_08bee01c;
extern Cache1_08884a78 *DAT_08bee018;
extern Cache2_08884a78 *DAT_08bee014;
extern Cache3_08884a78 *DAT_08bee010;
extern Cache4_08884a78 *DAT_08bee00c;
extern Saver_08884a78 *DAT_08bee008;
}

void *operator new(unsigned);

inline PostedRef *newSession()
{
    PostedRef *session = FUN_08a9e838(72);
    FUN_088839dc(session);
    return session;
}

extern "C" void FUN_08884a78()
{
    DAT_08bedfac = 0;
    DAT_08bee054 = 0;
    memset(DAT_08bee050, 0, sizeof DAT_08bee050);
    memset(DAT_08bee040, 0, sizeof DAT_08bee040);
    memset(DAT_08bee034, 0, sizeof DAT_08bee034);
    DAT_08bee040[0] = FUN_088823cc;
    DAT_08bee034[0] = FUN_088823fc;
    DAT_08bee040[1] = FUN_08882428;
    DAT_08bee034[1] = FUN_08882438;
    DAT_08bee030 = new Network_08884a78;
    DAT_08bee02c = new Requests_08884a78(64);
    DAT_08bee028 = new Events_08884a78;
    DAT_08bee059 = true;
    memset(&DAT_08bedfe0, 0, sizeof DAT_08bedfe0);
    memset(&DAT_08bedfbc, 0, sizeof DAT_08bedfbc);
    FUN_08ba10e8(DAT_08bedfbc.name, "OfflinePlayer", 16);
    DAT_08bee004 = 0;
    {
        RequestHandle session(newSession());
        DAT_08bedfb8 = session;
    }
    DAT_08bee024 = new Paths_08884a78(210);
    DAT_08bee020 = new Loader_08884a78;
    DAT_08bee01c = new Cache0_08884a78(32);
    DAT_08bee018 = new Cache1_08884a78(64);
    DAT_08bee014 = new Cache2_08884a78(64);
    DAT_08bee010 = new Cache3_08884a78(64);
    DAT_08bee00c = new Cache4_08884a78(64);
    DAT_08bee008 = new Saver_08884a78;
}
// near miss, NOT exact: 199 of 199 words, 22 differ, all in the first 40 words and their two table registers.
// Retail stores the two zeros right after the prologue and only then forms the table addresses (s2 = 0x08bee040, s3 = 0x08bee034); ours mixes the address loads into the prologue and swaps s2 and s3.
// Tried: volatile and pointer types for the zeros, inline helpers, local table pointers, one-pass loops, the order tool over the first nine statements, the profiles gcc402t/402x/404x/404xi/404xsg/410-Os.
// near miss from lane ad1227-b13 (unreviewed)
