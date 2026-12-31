#ifndef LBP_GAME_WORLD_088FB9D0_H
#define LBP_GAME_WORLD_088FB9D0_H
/* The running game (DAT_08bf7304) and the player's lane tween that reads it. The C sources see the game through Dat08bf7304 in
   lbp/dat_08bf7304.h, which also has its two holds at +0x6410 (in unk_6204 here). */
#include "lbp/scene_object_08a31c54.h"

struct Camera_088fb9d0;
struct ModeInfo_088fb9d0 {
    int unk_00;
    int kind;
};
struct ModeOwner_088fb9d0 {
    virtual ~ModeOwner_088fb9d0();
    ModeInfo_088fb9d0 *info;
};
struct Selector_088fb9d0 {
    virtual ~Selector_088fb9d0() {}
    virtual void v2();
    char unk_04[4];
    unsigned char active;
    char unk_09[3];
    float level;
    char unk_10[12];
    int first, second;
    char unk_24[28];
};

/* The parts of the running game, by the address of the function that destroys them. */
extern "C" {
    void FUN_08911e0c(void *);
    void FUN_08911ec8(void *);
    void FUN_0890c37c(void *);
    void FUN_0890dfe8(void *);
    void FUN_0890a5a0(void *);
    void FUN_08913270(void *);
    void FUN_08903114(void *);
    void FUN_089061bc(void *);
    void FUN_08909aa8(void *);
    void FUN_08a224bc(void *);
    void FUN_0890ef5c(void *);
    void FUN_08a2e46c(void *);
    void FUN_08adb8a4(void *);
}
struct GameWorld;
/* The countdown inside the game (0x0890cb0c). */
struct Countdown {
    float left;
    int mode;
    char unk_08[28];
    GameWorld *world;
    int unk_28;
    int unk_2c;
    int count;
    bool unk_34;
    void *unk_38;           /* a buffer of its own, like unk_40 */
    int unk_3c;
    void *unk_40;
    char unk_44[28];

    ~Countdown() { FUN_0890c37c(this); }
};
extern "C" void FUN_0890cb0c(Countdown *self);
struct Part_08911ec8 {
    unsigned char unk_00;
    char unk_01[19];
    ~Part_08911ec8() { FUN_08911ec8(this); }
};
struct Part_0890dfe8 { char unk_00[108]; ~Part_0890dfe8() { FUN_0890dfe8(this); } };
struct Entry_0890ac80 {
    int unk_00;
    unsigned char unk_04;
};
/* A handle of 0x0890a234, which clears it; 0x0890a5a0 gives up what it holds. */
struct Handle_0890a234 {
    void *object;
    char unk_04[12];

    ~Handle_0890a234() { FUN_0890a5a0(this); }
};
/* What the figure holds (0x088fafc0 says how far it is turned); its constructor is 0x0890ac80. */
struct Member_0890ac80 {
    Entry_0890ac80 entries[60];
    int unk_1e0;
    void *target;
    V4 unk_1f0;
    int unk_200;
    int unk_204;            /* an id, valid while unk_241 is set */
    V4 unk_210;
    Handle_0890a234 unk_220;
    V4 unk_230;
    unsigned char unk_240;
    unsigned char unk_241;
    unsigned char unk_242;
    unsigned char unk_243;
    unsigned char unk_244;
    float unk_248;
    int unk_24c;
    float unk_250;
    int unk_254;
    unsigned char unk_258;

    Member_0890ac80();
};
struct Part_08913270 {
    char unk_00[64];
    V4 unk_40;
    char unk_50[32];

    ~Part_08913270() { FUN_08913270(this); }
};

/* A loaded animation clip. */
struct AnimClip {
    void *resource;
    void *animation;

    ~AnimClip() { FUN_08a2e46c(this); }
};
/* Values that a constructor of their own clears. */
template <class T, int Count>
struct ClearedValues {
    T values[Count];

    ClearedValues()
    {
        for (int i = 0; i < Count; ++i)
            values[i] = 0;
    }
};
struct Base_088fe028;
/* The machine of the figure's states (Base_088fe028 in ref_screens_088fe028.h): 0x0891055c adds one by its number, 0x08910574
   changes to one, 0x08910604 destroys them. */
struct StateMachineBase {
    const void *vtable;
    Base_088fe028 *current;
    bool unk_08;
    Base_088fe028 *states[20];

    StateMachineBase();
};
struct FigureMachine : StateMachineBase {
    ClearedValues<bool, 2> unk_5c;
    ClearedValues<int, 3> unk_60;
    GameWorld *world;       /* +0x6c */
    int previous;           /* the number of the state before */

    FigureMachine();
    ~FigureMachine();
};
/* The figure's clips, the machine whose states play them, and its turn. */
struct AnimSet_088fb9d0 {
    int unk_00;
    AnimClip *clips[74];
    FigureMachine machine;
    float angle;            /* +0x1a0: in degrees */
    float rate;
    int unk_1a8;
    int unk_1ac;
    int unk_1b0;

    AnimSet_088fb9d0();     /* 0x088fa9e4 */
    ~AnimSet_088fb9d0();    /* 0x088f9464 */
    void reset()
    {
        rate = 0.2f;
        angle = 0;
    }
};
struct Part_08903114 {
    // The selected contact is copied as a 72-byte record before applying an impulse.
    struct __attribute__((packed, aligned(8))) Contact {
        char unk_00[36];
        Body_08a0febc *body;
        char unk_28[8];
        V4 point;
        char unk_40[8];
    };
    int count;
    char unk_04[12];
    Contact first;
    char unk_58[16760];
    Contact fallback;
    char unk_4218[88];
    ~Part_08903114() { FUN_08903114(this); }
};
struct Part_089061bc { char unk_00[488]; int row, column; ~Part_089061bc() { FUN_089061bc(this); } };
struct Part_08909aa8 { char unk_00[96]; ~Part_08909aa8() { FUN_08909aa8(this); } };
struct Part_08a224bc { char unk_00[112]; ~Part_08a224bc() { FUN_08a224bc(this); } };
struct Part_0890ef5c { char unk_00[4]; ~Part_0890ef5c() { FUN_0890ef5c(this); } };
struct Entry_08a795e0 {
    virtual ~Entry_08a795e0();
    char unk_04[172];
};
struct Queue_08a795e0 {
    virtual ~Queue_08a795e0();
    char unk_04[80];
    int first;
    int last;
    char unk_5c[8];
    unsigned int unk_64 : 10;
    unsigned int closing : 1;
    union { V4 unk_70; float components[4]; };              /* 0x08a79a04 takes its length */
};

struct Values_08a782a0 {
    char unk_00[16];
    V4 *values;
};

struct Base_08a98f04 : SceneObject {
    virtual void v0();
    virtual ~Base_08a98f04();
    char pad_98[248];
    RowMatrix local;
    char pad_1d0[16];
    V4 scale;
    char pad_1f0[92];
    Camera_088fb9d0 *camera;
    char unk_250[4];
    Values_08a782a0 *unk_254;
    char unk_258[72];
};
/* Vtable 0x08bc82c8; the destructor is in units/game_world_dtor_08a795e0.h. */
struct GameWorld : Base_08a98f04 {
    virtual void v0();
    virtual ~GameWorld();
    Selector_088fb9d0 selector;
    Selector_088fb9d0 unk_2e0;
    Countdown countdown;
    Part_08911ec8 unk_380;
    Part_0890dfe8 unk_394;
    Member_0890ac80 unk_400;
    ModeOwner_088fb9d0 *owner;
    char pad_664[32];
    float yaw;
    char pad_688[40];
    bool unk_6b0;
    bool unk_6b1;
    int unk_6b4;
    char unk_6b8[12];
    float unk_6c4;
    char unk_6c8[24];
    Part_08913270 unk_6e0;
    AnimSet_088fb9d0 anims;
    char unk_904[12];
    Part_08903114 unk_910;
    Entry_08a795e0 entries[30];
    char unk_6020[120];
    Queue_08a795e0 *queue;
    char unk_609c[8];
    int unk_60a4, unk_60a8, unk_60ac;
    bool unk_60b0;
    char unk_60b1[35];
    float unk_60d4;
    int unk_60d8;
    char unk_60dc[4];
    float unk_60e0;
    float unk_60e4;         /* 0x08a79a04 adds 1/30 or sets it back to 0 */
    char unk_60e8;
    bool unk_60e9;
    int unk_60ec;
    char unk_60f0[16];
    int unk_6100;
    char unk_6104[220];
    float unk_61e0;
    unsigned char flags;
    char unk_61e5[2];
    bool unk_61e7;
    int unk_61e8;
    char unk_61ec[8];
    float unk_61f4, unk_61f8;
    float left, right;
    char pad_6204[524];
    struct Hold {
        CollisionShape *target;
        V4 position;
        char pad_20[32];
    } holds[2];
    int unk_6490;
    V4 unk_64a0;
    Part_089061bc lanes;
    Part_08909aa8 unk_66a0;
    Part_08a224bc unk_6700;
    Part_0890ef5c unk_6770;
    char unk_6774[6236];
    int unk_7fd0;
    bool unk_7fd4;
};
extern GameWorld *DAT_08bf7304;
extern float DAT_08bdb5e4, DAT_08bdb5e8;     /* -1 and 1: the way to the left and to the right */
extern "C" {
    int FUN_0890a62c(GameWorld *);
    int FUN_089ecf50(float);
}
struct LaneTween {
    const void *vtable;
    float unk_04;
    bool locked;
    char unk_09[3];
    float direction;
    float from, to, at;
    int lane, next_lane;
    float unk_24[3];
    int unk_30;
    void (*on_complete)();
    bool reversed;
    char unk_39[3];
    float weight;
};
extern "C" void FUN_08912ebc(LaneTween *, int lane);
extern "C" float FUN_08912ab0(LaneTween *, int lane, float scale);
extern "C" float FUN_089ece58(int lane);
extern const float DAT_08bdc450[3];
extern float DAT_08bef2ec;
extern "C" char DAT_08bb5f50[];
#endif
