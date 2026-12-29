#ifndef LBP_EFFECT_LAYERS_08A2BAC0_H
#define LBP_EFFECT_LAYERS_08A2BAC0_H
/* The layers of the lightning, fire and glow effects: three std::vectors of 40-byte layers filled once (0x08a2c4f4). */
#include "lbp/resource_slot.h"
#include "lbp/std_vector.h"

struct EffectLayer {
    ResourceSlot texture;
    int blend;
    float unk_08;
    float unk_0c;
    float unk_10;
    float unk_14;
    float unk_18;
    float unk_1c;
    int unk_20;
    bool unk_24;

    EffectLayer() : blend(0), unk_08(0), unk_0c(0), unk_10(0), unk_14(0), unk_18(0), unk_1c(0), unk_20(0), unk_24(false) {}
};

extern "C" EffectLayer *FUN_08a2b9d8(EffectLayer *first, EffectLayer *last, EffectLayer *result, StdAllocator);
struct Copier_08a2bac0 {
    static EffectLayer *copy(EffectLayer *first, EffectLayer *last, EffectLayer *result, StdAllocator allocator)
    {
        return FUN_08a2b9d8(first, last, result, allocator);
    }
};

struct LayerVector : ObjectVector<EffectLayer, Copier_08a2bac0> {
    void insert_aux(EffectLayer *position, const EffectLayer &value);
    void push_back(const EffectLayer &layer)
    {
        if (finish != end_of_storage) {
            construct(finish, layer);
            ++finish;
        } else {
            insert_aux(finish, layer);
        }
    }
};

struct EffectLayers {
    int unk_00;
    LayerVector lightning;
    LayerVector fire;
    LayerVector glow;
};

#endif
