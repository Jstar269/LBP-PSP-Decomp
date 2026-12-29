#ifndef LBP_CURRENT_SCREEN_08A636D0_H
#define LBP_CURRENT_SCREEN_08A636D0_H
/* The current screen of the application, its counted pointers, and the call that hands on the record in DAT_08bedb54. */
#include "lbp/screen_owner_088b340c.h"
#include "lbp/sys_heap.h"
extern "C" {
#include "lbp/flag_bitset_08842178.h"

    extern int DAT_08bef8f4;
    int FUN_08ad3088(void *lock);
    int FUN_08ad2810(void *lock);
    void FUN_08adbc24(void *heap, void *block, unsigned size);
    void FUN_08adb8a4(void *block);
}
inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }

/* A screen of kind 1, as far as its users outside its own unit reach it. */
struct KindOneScreen_08a636d0 : ContentScreen {
    char unk_12[182];
    float unk_c8;         /* +0xc8 */
    char unk_cc[533];
    bool unk_2e1;         /* +0x2e1 */
};
struct ScreenPair_08a636d0 {
    KindOneScreen_08a636d0 *object;
    int *count;
};
extern "C" void FUN_0880b3c0(ScreenPair_08a636d0 *ref);

/* The counted pointer to such a screen, made from the one the application returns. */
struct ScreenRef_08a636d0 : ScreenPair_08a636d0 {
    explicit ScreenRef_08a636d0(const Ref_08804f3c &from)
    {
        object = static_cast<KindOneScreen_08a636d0 *>(from.screen());
        count = from.shared();
        int *shared = count;
        if (shared) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*shared;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~ScreenRef_08a636d0() { FUN_0880b3c0(this); }
    /* True for a set pointer: the value is the address of get(), as in screen_ref.h. */
    typedef KindOneScreen_08a636d0 *(ScreenRef_08a636d0::*Bool)() const;
    KindOneScreen_08a636d0 *get() const __attribute__((weak));
    operator Bool() const { return object ? &ScreenRef_08a636d0::get : 0; }
    KindOneScreen_08a636d0 *operator->() const { return object; }
};

/* The application (App of app_frame.h) as the users of its screens see it. */
struct AppScreens_08a636d0 {
    char unk_00[156];
    ScreenOwner_088b340c screens;

    ScreenOwner_088b340c *getScreens() { return &screens; }
};
extern "C" {
    AppScreens_08a636d0 *FUN_089ecaa8();
    extern FlagBitState *DAT_08bedb54;
    bool FUN_088415f8(FlagBitState *state);
    int FUN_08841744(FlagBitState *state, bool);
    void FUN_08841aac(FlagBitState *state, FlagBitRec *record, int size);
    void FUN_088b6fb8(KindOneScreen_08a636d0 *screen, bool);
}
inline void handOn(FlagBitState *state)
{
    FlagBitRec *record = FUN_0891d6e4(state->holder->base_cell);
    int size = FUN_08841744(DAT_08bedb54, true);
    FUN_08841aac(state, record, size);
}
#endif
