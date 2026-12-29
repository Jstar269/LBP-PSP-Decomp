/* LBPMATCH module=EBOOT.BIN start=0x08a02134 end=0x08a0218c symbol=FUN_08a02134 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Contact_08a02134 {
    char unk_00[16];
    V4 point_a;
    V4 point_b;
    V4 normal;
};

extern "C" {
int FUN_08a015d0(void *, void *, Contact_08a02134 *);

void FUN_08a02134(void *a, void *b, Contact_08a02134 *contact)
{
    int hit = FUN_08a015d0(b, a, contact);
    contact->normal = point2(VFPU(vneg_q)(contact->normal));
    if (hit) {
        V4 t = contact->point_a;
        contact->point_a = contact->point_b;
        contact->point_b = t;
    }
}
}
