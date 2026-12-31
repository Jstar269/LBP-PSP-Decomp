/* Two level objects whose part has a state of four numbers and a mode, edited through properties. */
#ifndef LBP_STATE_PROPERTY_089A7C98_H
#define LBP_STATE_PROPERTY_089A7C98_H
#include "lbp/property_0898a2e4.h"

struct PartState {
    float unk_00;
    float unk_04;
    float unk_08;
    float unk_0c;
    int mode;
    unsigned unk_14;
};

struct StatePart {
    virtual void unk_v0();
    virtual void unk_v1();
    virtual void unk_v2();
    virtual void unk_v3();
    virtual void unk_v4();
    virtual void unk_v5();
    virtual void unk_v6();
    virtual void unk_v7();
    virtual void unk_v8();
    virtual PartState *state();
    int unk_04;
    int unk_08;
    int kind;
};

struct StateObject {
    void *vtable;
    char pad_04[0x91];
    bool hidden_unless_flagged;     /* the byte of the same name in target_ids.h */
    char pad_96[0xfa];
    StatePart *part;
};

#endif
