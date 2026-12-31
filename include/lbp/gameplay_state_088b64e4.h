#ifndef LBP_GAMEPLAY_STATE_088B64E4_H
#define LBP_GAMEPLAY_STATE_088B64E4_H
/* The state of the app while a level is played or edited (its update is 0x088b68a4) and the screen functions it uses. */

#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"

struct World_088b68a4;

struct GameplayState {
    char unk_00[56];
    World_088b68a4 *world;                    /* +0x38 */
    char unk_3c[132];
    void *unk_c0;
    char unk_c4[4];
    float delay;                     /* +0xc8: seconds left */
    char unk_cc[20];
    int next_screen;                 /* +0xe0: -1 = none */
    bool ready;                      /* +0xe4 */
    bool unk_e5;
    bool unk_e6;
    bool busy;                       /* +0xe7 */
    int count;
    void *entries[100];
    unsigned char kinds[100];
    bool unk_2e0;
    bool closing;                    /* +0x2e1: waits until the shown screen is gone */
};

extern "C" {
    extern void *DAT_08bedb54;
    bool FUN_0896eebc(Dat08bf03b8 *, int channel, int id);
    void FUN_08970494(Dat08bf03b8 *, int channel, int id);
    void FUN_08a7e614(Dat08bf7304 *, unsigned char, unsigned char);
}
#endif
