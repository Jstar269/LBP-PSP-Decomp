/* LBPMATCH module=EBOOT.BIN start=0x08a2c4f4 end=0x08a2d05c symbol=FUN_08a2c4f4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/effect_layers_08a2bac0.h"

/* The resource manager's pointer, the static of an inline accessor. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern EffectLayer DAT_08bf6a28;
extern "C" const int DAT_08bc383c, DAT_08bc3840;

/* Fills the three lists of layers. */
extern "C" void FUN_08a2c4f4(EffectLayers *self)
{
    EffectLayer layer;
    self->lightning.push_back(DAT_08bf6a28);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/Lightning.16.mip");
    layer.blend = DAT_08bc3840;
    layer.unk_08 = 2.0f;
    layer.unk_0c = 0.5f;
    layer.unk_10 = 0.25f;
    layer.unk_14 = 2.01f;
    layer.unk_18 = -0.4f;
    layer.unk_1c = 0;
    layer.unk_20 = 3;
    layer.unk_24 = false;
    self->lightning.push_back(layer);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/Lightning.16.mip");
    layer.blend = DAT_08bc3840;
    layer.unk_08 = 2.1f;
    layer.unk_0c = -0.45f;
    layer.unk_10 = -0.26f;
    layer.unk_14 = -1.91f;
    layer.unk_18 = 0.4f;
    layer.unk_1c = 0;
    layer.unk_20 = 3;
    layer.unk_24 = false;
    self->lightning.push_back(layer);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/fire_smoke_buffer.16.mip");
    layer.blend = DAT_08bc383c;
    layer.unk_08 = 1.05f;
    layer.unk_0c = 1.5f;
    layer.unk_10 = -0.024f;
    layer.unk_14 = -0.052f;
    layer.unk_18 = -0.2f;
    layer.unk_1c = 0;
    layer.unk_20 = 3;
    layer.unk_24 = true;
    self->fire.push_back(layer);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/Fire_Glow.16.mip");
    layer.unk_24 = false;
    self->fire.push_back(layer);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/fire_smoke_buffer.16.mip");
    layer.blend = DAT_08bc3840;
    layer.unk_08 = 2.0f;
    layer.unk_0c = 2.04f;
    layer.unk_10 = 0.025f;
    layer.unk_14 = 0.05f;
    layer.unk_18 = 0.1f;
    layer.unk_1c = 0;
    layer.unk_20 = 3;
    layer.unk_24 = true;
    self->fire.push_back(layer);

    layer.texture = FUN_08aaab30(resource_manager(), "Textures/Effects/Fire_Glow.16.mip");
    layer.unk_24 = false;
    self->fire.push_back(layer);

    layer.unk_08 = 1.2f;
    layer.unk_0c = 1.0f;
    layer.unk_10 = -0.2f;
    layer.unk_14 = -0.1f;
    layer.unk_18 = 0;
    layer.unk_1c = 0;
    layer.unk_20 = 2;
    layer.unk_24 = true;
    self->glow.push_back(layer);

    layer.unk_08 = 1.0f;
    layer.unk_0c = 1.2f;
    layer.unk_10 = 0.12f;
    layer.unk_14 = 0.21f;
    layer.unk_18 = 0;
    layer.unk_1c = 0;
    layer.unk_20 = 2;
    layer.unk_24 = true;
    self->glow.push_back(layer);
}
