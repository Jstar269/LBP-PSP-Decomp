#ifndef LBP_BUBBLE_RESOURCE_08A80AD8_H
#define LBP_BUBBLE_RESOURCE_08A80AD8_H

/* Bubble effect resource references and the keys they are loaded from. */
#include "lbp/resource_slot.h"
#include "lbp/resource_text_08a80ad8.h"
#include "lbp/triple_owner_08a85cc0.h"

struct Bubble_08a80ad8 : TripleOwner_08a85cc0 {
    int mode;
    bool found;
    ResourceSlot first;
    ResourceSlot texture;
    float unk_270;
    bool unk_274;
    int key;
    int unk_27c;
    Text firstName;
    Text secondName;
};

#include "lbp/rd4b_dat08bf03b8.h"
extern Dat08bf03b8 *DAT_08bf03b8;
extern "C" void *FUN_0896f064(void *);
extern "C" bool FUN_0899721c(void *, const TextView &);
extern "C" void FUN_08a80924(Bubble_08a80ad8 *);

#endif
