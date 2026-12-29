#ifndef LBP_CONTROLLER_NODE_08A6CB38_H
#define LBP_CONTROLLER_NODE_08A6CB38_H
/* The class of the C layout struct Controller in controller_layout.h, whose child type it shares. */
#include "lbp/controller_layout.h"
#include "lbp/node_08a603bc.h"

struct OwnedChild_08a6cb38 : ControllerChild {
    ~OwnedChild_08a6cb38();
};

struct ControllerNode_08a6cb38 : NodeSettings_08a603bc {
    virtual ~ControllerNode_08a6cb38();
    int unk_24c;
    float unk_250;
    char pad_254[88];
    OwnedChild_08a6cb38 *child;
    unsigned char active, busy, pending;
    int state;
    unsigned char option;
};
#endif
