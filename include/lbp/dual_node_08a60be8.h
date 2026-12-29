#ifndef LBP_DUAL_NODE_08A60BE8_H
#define LBP_DUAL_NODE_08A60BE8_H
/* Node with a second polymorphic base and two scalar settings. */
#include "lbp/node_08a603bc.h"

struct ScalarData_08a60f80 {
    char pad_00[116];
    float value;
};

struct PB_08bc6ec8 {
    virtual ~PB_08bc6ec8() {}
    virtual void w2();
};

struct Obj_08a6109c : NodeSettings_08a603bc, PB_08bc6ec8 {
    Obj_08a6109c(void *, const ScalarData_08a60f80 *, int);
    explicit Obj_08a6109c(int k) : NodeSettings_08a603bc(k) {}
    virtual ~Obj_08a6109c();
    float value;
    float squared;
    unsigned char unk_258, unk_259, enabled;
    char pad_25b[5];
};
#endif
