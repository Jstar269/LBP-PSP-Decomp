/* LBPMATCH module=EBOOT.BIN start=0x08a5ccf0 end=0x08a5cf34 symbol=FUN_08a5ccf0 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/widget_scale_08a3cd58.h"
#include "lbp/camera_0880f498.h"

struct CameraBars_08a5ccf0 : Camera {
    char pad_240[0x30];
    const void *source;
    char pad_274[0x6c];
    Widget_08965ea0 *group, *top, *bottom;
    float duration, elapsed;
};

extern "C" void FUN_0896b048(Widget_08965ea0 *, unsigned char);

extern "C" void FUN_08a5ccf0(CameraBars_08a5ccf0 *camera, const void *source)
{
    if (camera->fadeIn == 0.0f) {
        float left = camera->fadeOut;
        // At full blend just cancel an active fade-out. Otherwise reverse it.
        if (left != 0.0f && camera->blend == 1.0f)
            camera->fadeOut = 0.0f;
        else if (camera->blend != 1.0f) {
            camera->fadeOut = 0.0f;
            camera->fadeIn = 1.5f - left;
        }
    }
    camera->unk_209 = true;
    camera->unk_208 = true;
    camera->source = source;
    FUN_0896b048(camera->group, true);
    camera->duration = 0.135f;
    camera->elapsed = 0.0f;
    camera->bottom->resize(480, 0);
    camera->top->resize(480, 0);
}
