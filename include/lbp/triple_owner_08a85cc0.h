#ifndef LBP_TRIPLE_OWNER_08A85CC0_H
#define LBP_TRIPLE_OWNER_08A85CC0_H

/* Three-word value copied into the object by both constructor entries. */
struct Triple_08a85cc0 {
    unsigned unk_00;
    unsigned unk_04;
    unsigned unk_08;
};

struct TripleOwner_08a85cc0 {
    void *vtable;
    char pad_04[0x248];
    Triple_08a85cc0 value;
    bool unk_258;
    float unk_25c;
};

extern char DAT_08bc8ce8[];
extern "C" void FUN_08a6b124(TripleOwner_08a85cc0 *, int, int, int, int);

#endif
