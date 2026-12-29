/* LBPMATCH module=EBOOT.BIN start=0x0895a8c4 end=0x0895a96c symbol=FUN_0895a8c4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/text_concat.h"

struct Place_0895a8c4 {
    union {
        M4 m;
        V4 r[4];
    };

    Place_0895a8c4 &operator=(const Place_0895a8c4 &from)
    {
        r[0] = from.r[0];
        r[1] = from.r[1];
        r[2] = from.r[2];
        r[3] = from.r[3];
        return *this;
    }
    void reset()
    {
        Place_0895a8c4 unit;
        unit.m = VFPU(vmidt_q)();
        *this = unit;
    }
};

struct Manager_0895a8c4 {
    Manager_0895a8c4 *next;
    Manager_0895a8c4 *previous;
    Place_0895a8c4 place;    /* +0x10 */
    unsigned char unk_50, unk_51, unk_52, unk_53;
    int unk_54;
    int unk_58;
    unsigned char unk_5c, unk_5d;
    char pad_5e[2];
    char unk_60[68];
    int unk_a4;
    unsigned char unk_a8, unk_a9, unk_aa, unk_ab, unk_ac, unk_ad;
    int unk_b0;
    int unk_b4;
    int unk_b8;
    int unk_bc;
    Text name;              /* +0xc0 */
    char unk_d8[8];
    unsigned char unk_e0;
};

extern "C" {
extern Manager_0895a8c4 *DAT_08befacc;
void *memset(void *, int, unsigned);

void FUN_0895a8c4(Manager_0895a8c4 *o)
{
    o->next = o;
    o->previous = o;
    o->place.reset();
    o->unk_50 = 0;
    o->unk_51 = 0;
    o->unk_52 = 0;
    o->unk_53 = 0;
    o->unk_54 = 0;
    o->unk_58 = 0;
    o->unk_5c = 0;
    o->unk_5d = 0;
    o->unk_a4 = 0;
    o->unk_a8 = 0;
    o->unk_a9 = 0;
    o->unk_aa = 0;
    o->unk_ab = 0;
    o->unk_ac = 0;
    o->unk_ad = 0;
    o->unk_b0 = 0;
    o->unk_b4 = 0;
    o->unk_b8 = 0;
    FUN_08a9c014(&o->name);
    o->unk_e0 = 0;
    DAT_08befacc = o;
    memset(o->unk_60, 0, sizeof o->unk_60);
}
}
// Near miss, 24 words differ. What differs: the identity matrix goes to the stack first in ours; retail writes its rows directly, the first at 16(s0), the others through a pointer to +0x10.
// Tried without success: an inline set_identity() (no stack, but the address of the member is folded into every store), other orders and local matrices.
// near miss from lane ad1229-v07 (unreviewed)
