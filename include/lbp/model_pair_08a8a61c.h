#ifndef LBP_MODEL_PAIR_08A8A61C_H
#define LBP_MODEL_PAIR_08A8A61C_H
/* Scene object with two named targets and a model and local matrix for each. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/resource_slot.h"

struct ModelPair_08a8a61c : SceneObject {
    int unk_98, mode, unk_a0;
    float unk_a4;
    bool unk_a8;
    float unk_ac;
    int unk_b0;
    NamedId_08a6e6a4 first_id, second_id;
    ResourceSlot first, second;
    RowMatrix first_matrix, second_matrix;
};
#endif
