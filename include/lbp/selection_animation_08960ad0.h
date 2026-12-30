#ifndef LBP_SELECTION_ANIMATION_08960AD0_H
#define LBP_SELECTION_ANIMATION_08960AD0_H
/* Animated selection display, its four tracks and the controls shown for the selected item. */
#include "lbp/selection_manager.h"

struct SelectionState_08960ad0 {
    char pad_00[40];
    int count;
};
struct SelectionControl_08960ad0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual SelectionState_08960ad0 *state();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void show();
    virtual void hide();
    char pad_04[152];
    void *unk_9c;
};
struct Playback_08960ad0 {
    char pad_00[200];
    float value;
};
struct Track_08960ad0 {
    int id;
    int unk_04, unk_08;
};
struct SelectionAnimation_08960ad0 {
    int unk_00;
    bool restart, second, ready;
    char pad_07[3];
    bool active;
    int index;
    unsigned short id;
    char pad_12[18];
    float value;
    float weights[4];
    char pad_38[12];
    float elapsed;
    char pad_48[40];
    int mode;
    int unk_74;
    Playback_08960ad0 *playback;
    char pad_7c[180];
    Track_08960ad0 tracks[1];

    bool continuing() const { return mode == 2 || mode == 3; }
};
#endif
