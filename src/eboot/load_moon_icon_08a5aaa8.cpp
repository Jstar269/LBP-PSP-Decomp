/* LBPMATCH module=EBOOT.BIN start=0x08a5aaa8 end=0x08a5ac9c symbol=FUN_08a5aaa8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/level_icon_08a59ae0.h"
#include "lbp/named_field_buffer.h"

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern "C" void FUN_08a5aaa8(LevelIcon *self)
{
    IconModel *model = self->model();
    self->kind = ICON_2;
    self->lights_shape1 = FUN_08a1d1bc(model, FUN_08a9d790(StrBuf_NamedField("cmoon_lightsShape1")));
    self->lights_shape2 = FUN_08a1d1bc(model, FUN_08a9d790(StrBuf_NamedField("cmoon_lightsShape2")));
    self->strip_off = FUN_08aaab30(resource_manager(), "meshes/frontEnd/textures/led_strip_off.16.mip");
    self->strip_on = FUN_08aaab30(resource_manager(), "meshes/frontEnd/textures/led_strip_on.16.mip");
    self->visible = ShapeBits::create(model->shape_count);
}
