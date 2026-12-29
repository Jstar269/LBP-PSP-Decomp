#ifndef LBP_MEMSTICK_PICTURE_08A7FFFC_H
#define LBP_MEMSTICK_PICTURE_08A7FFFC_H
/* A scene object that shows a picture from the Memory Stick: its name, its path and the loaded resource. */
#include "lbp/resource_slot.h"
#include "lbp/target_ids.h"

struct PictureOptions {
    int unk_00, unk_04, unk_08;
    int target_id;
    int unk_10, unk_14;
    const char *path, *name;
};

struct PictureBase : PA_08a35074 {
    PictureBase(int, const PictureOptions *options, int);
    virtual void v2();

    char unk_98[436];
    int unk_24c, unk_250, unk_254;
    unsigned char unk_258;
    float unk_25c;
};

struct MemstickPicture : PictureBase {
    MemstickPicture(int, const PictureOptions *options, int);
    virtual void v2();

    int unk_260;
    unsigned char unk_264;
    ResourceSlot picture;           /* +0x268 */
    int unk_26c, unk_270;
    unsigned char unk_274;
    int target_id;                  /* +0x278 */
    int unk_27c;
    Text path, name;                /* +0x280, +0x298 */

    bool hasName() const { return name.length != 0; }
};

extern "C" {
    void FUN_08a9c3ac(Text *to, const TextView &from);      /* assignment from a view */
    void FUN_08a9c5b0(Text *to, const Text &from);          /* assignment */
}

#endif
