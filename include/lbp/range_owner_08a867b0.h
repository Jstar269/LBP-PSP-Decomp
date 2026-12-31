#ifndef LBP_RANGE_OWNER_08A867B0_H
#define LBP_RANGE_OWNER_08A867B0_H

/* Range parameters, input state and computed output. */
struct RangeOwner_08a867b0 {
    void *vtable;
    char pad_04[0x248];
    void *secondVtable;
    char pad_250[0x74];
    int mode;
    int invert;
    char pad_2cc[0x14];
    float range;
    char pad_2e4[8];
    unsigned char active;
    char pad_2ed[7];
    int unk_2f4;
    float output;
    bool unk_2fc;
};
extern "C" bool FUN_08a86afc(RangeOwner_08a867b0 *, float *);

#endif
