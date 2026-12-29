/* LBPMATCH module=EBOOT.BIN start=0x088d1210 end=0x088d1634 symbol=FUN_088d1210 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/text_concat.h"

struct Lock { int words[8]; };
extern "C" {
    void FUN_08ad3088(Lock *lock);
    void FUN_08ad2810(Lock *lock);
}
struct App {
    char unk_000[1556];
    Lock lock;
    char unk_634[1780 - 1556 - 32];
    bool busy;
    bool isBusy()
    {
        FUN_08ad3088(&lock);
        bool now = busy;
        FUN_08ad2810(&lock);
        return now;
    }
};
struct Slot { int unk_00; int unk_04; int unk_08; int unk_0c[6]; int unk_24; };
struct Editor {
    char unk_000[0x150];
    Slot *slots;
    char unk_154[0x1c8 - 0x154];
    void *unk_1c8;
    char unk_1cc[0x254 - 0x1cc];
    unsigned short current;
    char unk_256[0x25c - 0x256];
    int level;
    Slot *slotAt(unsigned short index) { return &slots[index]; }
};
struct Template { char name[80]; unsigned icon; int unk_54; };
struct Templates { int unk_00; Template *list; };
struct Selection { int unk_00[30]; void **items; short unk_7c; };
struct Resources;
inline Resources *resources() { static Resources *table; return table; }

extern App *DAT_08bedb1c;
extern Editor *DAT_08beed14;
extern Templates *DAT_08beee80;
extern void *DAT_08beee0c;
extern void *DAT_08bf03b8;
extern void *DAT_08bedb54;
extern bool DAT_08bec4a8, DAT_08bec4a9;
extern const char *DAT_08bdbdd8[];
extern const char DAT_08bb4370[]; /* "Levels/Templates/SackboyTemplate" */
extern "C" {
    int FUN_088ed578(void *, int, int);
    Selection *FUN_0896f3f0(void *);
    int FUN_089d8644(void *);
    void *FUN_088d935c(Editor *, unsigned short);
    void *FUN_08970dbc(Resources *, unsigned);
    void FUN_088d41c8(void *, unsigned short);
    void FUN_088d3670(void *, int, void *);
    int FUN_0884224c(void *, int);
    int FUN_089ea564(int);
    void FUN_088f14a4(void *, const Text &, int);
    void FUN_088f18f4(void *, const Text &);
    void FUN_088d2480(void *, void *);
    void FUN_088d6a70(void *);
    void FUN_088d1034(void);
    void FUN_08a9c3ac(Text *, const TextView &);
}
inline TextPair join(TextView a, TextView b) { TextPair s; s.a.set(a.text, a.length); s.b.set(b.text, b.length); return s; }
inline Text concat(TextView a, TextView b) { return Text(join(a, b)); }
#define EXT(k) Text(DAT_08bdbdd8[FUN_089ea564(k)])

extern "C" void FUN_088d1210(void)
{
    if (DAT_08bedb1c->isBusy() && !FUN_088ed578(DAT_08beee0c, 0xc00, 0x370))
        return;
    int level = 0;
    Selection *selection = FUN_0896f3f0(DAT_08bf03b8);
    void *item = selection->items[3 - selection->unk_7c];
    if (item)
        level = FUN_089d8644(item);
    int current = DAT_08beed14->current;
    Slot *slot = DAT_08beed14->slotAt(current);
    Template *from = &DAT_08beee80->list[level];
    if (slot->unk_04 || slot->unk_08)
        return;
    void *made = FUN_088d935c(DAT_08beed14, current);
    void *first = FUN_08970dbc(resources(), 632);
    void *second = FUN_08970dbc(resources(), level ? from->icon : 98);
    FUN_088d41c8(made, current);
    FUN_088d3670(made, 0, first);
    FUN_088d3670(made, 1, second);
    Text name(from->name);
    if (!FUN_0884224c(DAT_08bedb54, 19))
        FUN_08a9c3ac(&name, TextView(DAT_08bb4370));
    Text a(concat(name, EXT(0)));
    Text b(concat(name, EXT(1)));
    Text c(concat(name, EXT(4)));
    Text d(concat(name, EXT(2)));
    DAT_08beed14->level = level;
    if (DAT_08bedb1c->isBusy()) {
        FUN_088f14a4(DAT_08beee0c, a, 0);
        FUN_088f14a4(DAT_08beee0c, b, 1);
        FUN_088f14a4(DAT_08beee0c, d, 2);
        FUN_088f18f4(DAT_08beee0c, c);
        FUN_088d2480(DAT_08beed14->unk_1c8, made);
        FUN_088d6a70(made);
    }
    DAT_08bec4a9 = true;
    DAT_08bec4a8 = true;
    FUN_088d1034();
}
// An earlier version, 22 of 265 words: only the stack slots of the four sums (retail 56, 24, 40, 8). With join() used directly the sums are right
// and the texts' slots move. The order comes from GCC's qsort over the stack variables.
// 20 of 265 words: only the stack slots of the four sums (retail 56, 24, 40, 8; ours 24, 8, 40, 56).
// Ruled out: 40 combinations of the join and concat helpers (parameters by value and by reference, a derived pair), the operators of lbp/text_concat.h (268 words).
// near miss from lane ad1229-p22 (unreviewed)
