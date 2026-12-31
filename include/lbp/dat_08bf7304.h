#ifndef LBP_DAT_08BF7304_H
#define LBP_DAT_08BF7304_H

/* The object behind DAT_08bf7304, as far as its users read it. Users call FUN_08a50fbc first and then read the global.
   Members are named by their offset. This is the view of the C sources and of the older C++ ones: GameWorld in
   lbp/game_world_088fb9d0.h is the same object with all its parts (State_08910574 is its FigureMachine, Animator_088fa4b4 its
   AnimSet_088fb9d0, SceneGrip its Member_0890ac80). */
#include "lbp/shared_bool.h"

struct Clip_088fe184;
struct Base_088fe028;

/* The figure's animation clips; its address is passed to FUN_088f9e9c and its neighbours. */
struct ClipTable_088f9e9c {
    int unk_00;
    struct Clip_088fe184 *clips[74];
};

/* The machine of the figure's states (lbp/ref_screens_088fe028.h). FUN_0891055c adds a state, FUN_08910574 changes to one. */
struct State_08910574 {
    int unk_00;
    struct {
        int unk_00;
        int unk_04;             /* the state's number */
    } *unk_04;                  /* the current state */
    int unk_08;
    struct Base_088fe028 *states[20];
    SharedBool unk_5c[2];
    int unk_60[3];
    struct GameWorld *world;    /* +0x6c */
    int previous;               /* the number of the state before */
};

/* The figure's animator: its clips, the machine that plays them, and how far the figure is turned. Its address is passed to
   FUN_088fa4b4, FUN_088f9670 and FUN_088f9624. */
struct Animator_088fa4b4 {
    struct ClipTable_088f9e9c clips;
    struct State_08910574 machine;  /* +0x12c */
    float angle;                /* +0x1a0: set in degrees */
    float rate;
};
struct SceneGrip {              /* its address is passed to FUN_088fafc0 */
    char unk_00[0x1e4];
    void *target;
};
struct SceneHold {
    void *target;
    char unk_04[60];
};
#ifdef __cplusplus
#include "lbp/vector_types.h"
struct SoundVariant_0891a6cc;
struct Body_08a0febc;
struct Dat08bf7304;
struct FigureOps_088fe88c {
    void *unk_00[18];
    V4 (*direction)(Dat08bf7304 *);
    void *unk_4c[18];
    Body_08a0febc *(*body)(Dat08bf7304 *);
};
#endif

struct Dat08bf7304 {
#ifdef __cplusplus
    const FigureOps_088fe88c *ops;
    char unk_04[0x50 - 4];
    RowMatrix matrix;
    char unk_90[6];
#else
    char unk_00[0x96];
#endif
    unsigned char unk_96;
    char unk_97[0x24c - 0x97];
    void *unk_24c;
    char unk_250[0x354 - 0x250];
    unsigned char unk_354;
    char unk_355[0x380 - 0x355];
    int unk_380;                /* its address is passed to FUN_08911e0c */
#ifdef __cplusplus
    char unk_384[16];
    struct DirectionSettings {
        char unk_00[28];
        unsigned char unk_1c;
        bool alternate;
        char unk_1e[0x6c - 0x1e];
    } settings;
#else
    char unk_384[0x3b0 - 0x384];
    unsigned char unk_3b0;
    char unk_3b1[0x400 - 0x3b1];
#endif
    struct SceneGrip grip;      /* +0x400 */
    char unk_5e8[0x604 - 0x5e8];
    int unk_604;                /* an id, valid while unk_641 is set */
    char unk_608[0x641 - 0x608];
    unsigned char unk_641;
#ifdef __cplusplus
    char unk_642[0x660 - 0x642];
    struct State_08910574 *modes;
    char unk_664[0x6b1 - 0x664];
    bool unk_6b1;
#else
    char unk_642[0x6b1 - 0x642];
    unsigned char unk_6b1;
#endif
    char unk_6b2[2];
    int unk_6b4;
#ifdef __cplusplus
    char unk_6b8[0x720 - 0x6b8];
    V4 motion;
    char unk_730[16];
    V4 directionInput;
#else
    char unk_6b8[0x750 - 0x6b8];
#endif
    struct Animator_088fa4b4 animator;  /* +0x750 */
#ifdef __cplusplus
    char unk_8f8[0x4b70 - 0x8f8];
    struct SoundVariant_0891a6cc *source;
    char unk_4b74[0x6410 - 0x4b74];
#else
    char unk_8f8[0x6410 - 0x8f8];
#endif
    struct SceneHold holds[2];  /* +0x6410 */

#ifdef __cplusplus
    bool isHeld(void *target) const
    {
        if (target) {
            for (int i = 0; i < 2; ++i) {
                if (holds[i].target && target == holds[i].target)
                    return true;
            }
        }
        return false;
    }
#endif
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Dat08bf7304 *DAT_08bf7304;
#ifdef __cplusplus
}
#endif

#endif
