/* LBPMATCH module=EBOOT.BIN start=0x08a3c1d0 end=0x08a3c270 symbol=FUN_08a3c1d0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
/* A vector as a member that is also reached by its lanes; it is copied as a whole. */

struct VectorMember {
    union {
        V4 v;
        float lane[4];
    };

    void copy(const V4 &from) { v = from; }
};

struct Object_08a3c1d0 {
    char unk_00[588];
    bool unk_24c;
    bool unk_24d;
    float unk_250;
    VectorMember unk_260;
    VectorMember unk_270;
    VectorMember unk_280;
    int unk_290;
    int unk_294;
    int unk_298;
    int unk_29c;
    int unk_2a0;
    int unk_2a4;
    int unk_2a8;
    float unk_2ac;
    float unk_2b0;
};

extern "C" {
void FUN_08a6aed4(Object_08a3c1d0 *to, const Object_08a3c1d0 *from);

void FUN_08a3c1d0(Object_08a3c1d0 *to, const Object_08a3c1d0 *from)
{
    FUN_08a6aed4(to, from);
    to->unk_24c = from->unk_24c;
    to->unk_24d = from->unk_24d;
    to->unk_250 = from->unk_250;
    to->unk_260.copy(from->unk_260.v);
    to->unk_270.copy(from->unk_270.v);
    to->unk_280.copy(from->unk_280.v);
    to->unk_2b0 = from->unk_2b0;
    to->unk_298 = from->unk_298;
    to->unk_29c = from->unk_29c;
    to->unk_2a0 = from->unk_2a0;
    to->unk_2a4 = from->unk_2a4;
    to->unk_2a8 = from->unk_2a8;
    to->unk_2ac = from->unk_2ac;
    to->unk_294 = from->unk_294;
}
}
// Near miss, 6 words differ. What differs: one instruction stands in another place: retail loads +0x2b0 after the six ints, ours in front of +0x298 (with +0x2b0 placed after the ints in the source the load is right and its store is late).
// Tried without success: every place of the two float statements among the six int copies, +0x294 first and last; one struct of six ints with an inline operator=; the float in a local that is loaded and stored at any two places.
// near miss from lane ad1229-v07 (unreviewed)
