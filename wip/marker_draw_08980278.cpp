/* LBPMATCH module=EBOOT.BIN start=0x08980278 end=0x08980340 symbol=FUN_08980278 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct GeList_08980278 {
    unsigned *start;
    unsigned *cursor;
};

struct Device_08980278 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c(float);
};

extern "C" {
extern GeList_08980278 *DAT_08bdc188;
Device_08980278 *FUN_08a23338();
void FUN_08a25d40(const M4 *);

void FUN_08980278()
{
    unsigned *at = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor = at + 4;
    *at++ = 0x21000001;
    *at++ = 0xdf000032;
    *at++ = 0xe0000000;
    *at++ = 0xe1000000;
    if (FUN_08a23338())
        FUN_08a23338()->v0c(0.0f);
    M4 m = VFPU(vmidt_q)();
    FUN_08a25d40(&m);
    at = DAT_08bdc188->cursor;
    DAT_08bdc188->cursor = at + 3;
    *at++ = 0x17000000;
    *at++ = 0x1e000000;
    *at++ = 0x1200019c;
}
}
// near miss: 17 words differ. Retail stores the list words strictly in the order 0, 1, 2, 3; the scheduler moves them here.
// Ruled out: *at++ and indexed stores. volatile was not tried (it would be a trick).
// near miss from lane ad1229-v09 (unreviewed)
