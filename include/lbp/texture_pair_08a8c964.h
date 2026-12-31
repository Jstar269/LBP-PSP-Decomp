#ifndef LBP_TEXTURE_PAIR_08A8C964_H
#define LBP_TEXTURE_PAIR_08A8C964_H

/* Resource path and the two texture references resolved from it. */
#include "lbp/resource_text_08a80ad8.h"
#include "lbp/resource_slot.h"

struct TexturePair_08a8c964 {
    char pad_00[0x2e0];
    float unk_2e0;
    char pad_2e4[4];
    int key;
    char pad_2ec[8];
    int pathHash;
    bool noPath;
    char pad_2f9[7];
    Text path;
    char pad_318[8];
    ResourceSlot first;
    ResourceSlot second;
};
extern "C" void FUN_08a8c964(TexturePair_08a8c964 *);

#endif
