#ifndef LBP_SELECTION_SCREEN_0880F278_H
#define LBP_SELECTION_SCREEN_0880F278_H
/* The screen a selection opens to edit its objects, and the calls that make one and fill it. */
#include "lbp/selection_0880ae20.h"

struct App;
struct SelectionScreen {
    char pad_00[32];
    V4 origin;
    char pad_30[8];
    int cellX, cellY;
    float x, y;
    char pad_48[36];
    bool unk_6c;
    char pad_6d[540-109];
    int mode, option, unk_224;
    float depth;
    bool changed;
    char pad_22d[664-557];
    bool unk_298;
    char pad_299[23];
    struct CameraControls_088181f4 *camera;
    char unk_2b4;
    bool focused;
    char unk_2b6;
    bool unk_2b7;
    char unk_2b8[232];

    SelectionScreen();
    bool ready() const { return unk_298 && !unk_6c && !unk_2b7; }
};
extern "C" {
    App *FUN_089ecaa8();
    void FUN_0882c310(SelectionScreen *screen, App *app);
    void FUN_088276c4(SelectionScreen *screen, int);
    void FUN_088276bc(SelectionScreen *screen, int);
    void FUN_0882a780(SelectionScreen *screen, int);
    void FUN_0882ce68(SelectionScreen *screen, int *value);
    void FUN_0882c01c(SelectionScreen *screen);
    void FUN_089757c0(int sound);
}

#endif
