/* LBPMATCH module=EBOOT.BIN start=0x08a1d514 end=0x08a1d69c symbol=FUN_08a1d514 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/model_data_08a1d514.h"

extern "C" {
int FUN_08ae1240(void *payload);
int FUN_08a31494(SlotResource *resource, bool arg);
int FUN_08a31510(SlotResource *resource, bool arg);
int FUN_08aaa090(SlotResource *resource, bool arg);
int FUN_08a1c3ec(ModelMesh *mesh, bool arg);
}

static inline SlotResource *get(const ResourceSlot &slot) { return slot.ptr; }

extern "C" int FUN_08a1d514(ModelData *model, bool with_resources)
{
    int size = model->part_count * sizeof(ModelPart) + model->mesh_count * sizeof(ModelMesh);

    for (int i = 0; i < model->mesh_count; i++)
        size += FUN_08a1c3ec(&model->meshes[i], with_resources);
    if (get(model->unk_04))
        size += FUN_08ae1240(get(model->unk_04)->payload);
    if (with_resources) {
        for (int i = 0; i < model->unk_28; i++)
            size += FUN_08a31510(get(model->unk_00[i]), true);
        if (get(model->unk_04))
            size += FUN_08a31494(get(model->unk_04), true);
        for (int i = 0; i < model->unk_24; i++)
            size += FUN_08aaa090(get(model->part_resources[i]), true);
    }
    return size;
}
