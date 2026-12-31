/* LBPMATCH module=EBOOT.BIN start=0x0897d004 end=0x0897d18c symbol=FUN_0897d004 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/game_world_088fb9d0.h"
#include "lbp/camera_0880f498.h"
#include "lbp/screen_layout.h"
#include "lbp/widget_08965ea0.h"

struct FloatingLabel_0897d004 {
    char pad_00[116];
    ScreenLabel *label;
    Widget_08965ea0 *widget;
    int unk_7c;
    float timer;
};

extern "C" {
void FUN_08a3b744();
void FUN_08a3b6b4(Camera *, short *, short *, const V4 *);
}

extern "C" void FUN_0897d004(FloatingLabel_0897d004 *effect)
{
    float progress = (1.8f - effect->timer) / 1.8f;
    unsigned alpha = (1.0f - progress) * 255.0f;
    effect->label->colour = (alpha << 24) | 0xffffff;
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    FUN_08a3b744();
    V4 position = world->matrix.position();
    short x, y;
    FUN_08a3b6b4(DAT_08bf6c5c, &x, &y, &position);
    effect->widget->moveTo(x, y - int(progress * 65.0f) - 65);
}
