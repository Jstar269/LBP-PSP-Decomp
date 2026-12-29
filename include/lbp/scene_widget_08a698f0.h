#ifndef LBP_SCENE_WIDGET_08A698F0_H
#define LBP_SCENE_WIDGET_08A698F0_H
/* The scene object that 0x08a698f0 and 0x08a6affc draw. */
#include "lbp/scene_draw_08a31c54.h"

struct Widget_08a698f0 : SceneObject {
    char unk_98[409];
    unsigned char unk_231, unk_232, unk_233;    /* which of the three pairs below are drawn */
    int unk_234, unk_238, unk_23c;
    int unk_240, unk_244, unk_248;
    int unk_24c, unk_250, unk_254;
};
extern "C" {
    void FUN_08a6aad8(int, int, int);
    void FUN_08a6affc(Widget_08a698f0 *self);
}
#endif
