/* LBPMATCH module=EBOOT.BIN start=0x08883424 end=0x08883694 symbol=FUN_08883424 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/posted_message.h"

/* The head of the object that 0x088817a0 makes: its use count. */
struct RefCounted_08883424 {
    int refs;
};

struct Obj24_08883424 {
    ~Obj24_08883424();
};
struct Obj28_08883424 {
    int unk_00;
    char unk_04[4];
    ~Obj28_08883424();
};
struct Obj2c_08883424 {
    ~Obj2c_08883424();
};
struct Obj30_08883424 {
    ~Obj30_08883424();
};

extern RefCounted_08883424 *DAT_08bedfb0;
extern PostedRef *DAT_08bedfb4;
extern PostedRef *DAT_08bedfb8;
extern PostedRef *DAT_08bee020;
extern PostedRef *DAT_08bee01c;
extern PostedRef *DAT_08bee014;
extern PostedRef *DAT_08bee00c;
extern PostedRef *DAT_08bee010;
extern PostedRef *DAT_08bee018;
extern PostedRef *DAT_08bee008;
extern int DAT_08bee004;
extern Obj24_08883424 *DAT_08bee024;
extern Obj28_08883424 *DAT_08bee028;
extern Obj2c_08883424 *DAT_08bee02c;
extern Obj30_08883424 *DAT_08bee030;
extern int DAT_08bedd84;
extern unsigned char DAT_08bee059;

extern "C" void FUN_0888091c(RefCounted_08883424 *);
extern "C" void FUN_08adb8a4(RefCounted_08883424 *);
extern "C" void FUN_0888f6b0(void *);

inline Obj28_08883424::~Obj28_08883424() { FUN_0888f6b0(unk_04); DAT_08bedd84 = 0; }

static inline void clearMessage(PostedRef *&slot)
{
    PostedRef *none = 0;
    assignMessage(slot, none);
}

static inline void resetDestroy(PostedRef *&slot)
{
    if (slot)
        slot->destroy();
    slot = 0;
}

extern "C" void FUN_08883424()
{
    RefCounted_08883424 *old = DAT_08bedfb0;
    DAT_08bedfb0 = 0;
    if (old && --old->refs == 0) {
        FUN_0888091c(old);
        FUN_08adb8a4(old);
    }
    clearMessage(DAT_08bedfb4);
    resetDestroy(DAT_08bee020);
    resetDestroy(DAT_08bee01c);
    resetDestroy(DAT_08bee014);
    resetDestroy(DAT_08bee00c);
    resetDestroy(DAT_08bee010);
    resetDestroy(DAT_08bee018);
    resetDestroy(DAT_08bee008);
    DAT_08bee004 = 0;
    clearMessage(DAT_08bedfb8);
    delete DAT_08bee024;
    DAT_08bee024 = 0;
    delete DAT_08bee028;
    DAT_08bee028 = 0;
    delete DAT_08bee02c;
    DAT_08bee02c = 0;
    delete DAT_08bee030;
    DAT_08bee030 = 0;
    DAT_08bee059 = 0;
}
