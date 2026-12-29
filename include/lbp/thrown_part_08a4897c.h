#ifndef LBP_THROWN_PART_08A4897C_H
#define LBP_THROWN_PART_08A4897C_H
/* A 640-byte object that is made at a place of a source and moved away from it by a distance along the source's angle. */
#include "lbp/vfpu.h"

struct ThrowSource {
    char pad_00[84];
    float x, y;
    char pad_5c[16];
    float angle;
};

struct ThrownPart {
    const void *vt;
    char pad_04[444];
    V4 offset;
    char pad_1d0[96];
    unsigned char unk_230;
    char pad_231[51];
    unsigned char unk_264;
    int unk_268;
    V4 unk_270;
};

extern "C" {
void *FUN_08a9e838(unsigned);
void FUN_08a49720(ThrownPart *, int, ThrowSource *, int, int);
float FUN_08b83fcc(float); /* cosf */
float FUN_08b842a8(float); /* sinf */
}
#endif
