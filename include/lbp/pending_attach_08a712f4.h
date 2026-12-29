#ifndef LBP_PENDING_ATTACH_08A712F4_H
#define LBP_PENDING_ATTACH_08A712F4_H
/* What the two functions that attach the waiting joints of a body share. */
#include "lbp/scene_assembly_08a4e92c.h"

typedef List_088adcb8<PendingAttach> PendingList;
extern "C" void FUN_08a11cc8(SceneBody *from, SceneBody *to, Joint *, int side);
#endif
