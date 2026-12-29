#ifndef LBP_FIGURE_STATES_088FA4B4_H
#define LBP_FIGURE_STATES_088FA4B4_H
/* The states of the figure's machine that have no class of their own in lbp/ref_screens_088fe028.h yet, by constructor address. */
#include "lbp/global_08a50fbc.h"
#include "lbp/ref_screens_088fe028.h"

struct ClipTable_088f9e9c;      /* dat_08bf7304.h */

/* An animation clip, loaded by name for the object at +0x24c of Dat08bf7304. */
struct Clip_088fe184 {
    void *resource;
    void *animation;

    Clip_088fe184(void *owner, const TextView &name);
};

extern "C" {
    int FUN_088f9e9c(ClipTable_088f9e9c *clips, Ref_088fe028 *slot, Clip_088fe184 *clip, unsigned char flag);
    int FUN_088f9fa8(ClipTable_088f9e9c *clips, Ref_088fe028 *slot, Ref_088fe028 first, Ref_088fe028 second);
    void FUN_088fa28c(RefPair_088fe028 *output, Ref_088fe028 node);
}

/* One of two blended nodes; the constructor 0x088f9604 clears the reference and sets the weight to one. */
struct Blend_088fc248 {
    Ref_088fe028 node;
    int unk_04;
    float weight;
    int unk_0c;

    Blend_088fc248();
};

struct Table_088f9d34 {
    int unk_00[30];

    Table_088f9d34();
};

struct State_088fc248 : FigureState {
    Ref_088fe028 leaves[9];
    Ref_088fe028 crossed[3];
    Ref_088fe028 pairs[4];
    RefPair_088fe028 output;
    float unk_64;
    bool unk_68;
    bool unk_69;
    int unk_6c;
    bool unk_70;
    bool unk_71;
    int unk_74, unk_78, unk_7c, unk_80, unk_84, unk_88;
    Table_088f9d34 table;
    Blend_088fc248 blend_104;
    Blend_088fc248 blend_114;
    int unk_124;

    State_088fc248(int a, const TextView &n);
    virtual ~State_088fc248();
};

/* The state without animation; its constructor is inline. */
struct State_08bb4f28 : FigureState {
    State_08bb4f28(int a, const TextView &n) : FigureState(a, n) {}
    virtual ~State_08bb4f28();
};

/* The states that play one clip. */
struct State_08902a8c : FigureState {
    Ref_088fe028 leaf;

    State_08902a8c(int a, const TextView &n);
    virtual ~State_08902a8c();
};

struct State_08902ff4 : FigureState {
    Ref_088fe028 leaf;

    State_08902ff4(int a, const TextView &n);
    virtual ~State_08902ff4();
};

struct State_088fd574 : FigureState {
    Ref_088fe028 leaf;

    State_088fd574(int a, const TextView &n);
    virtual ~State_088fd574();
};

struct State_088fd00c : FigureState {
    Ref_088fe028 leaf;

    State_088fd00c(int a, const TextView &n);
    virtual ~State_088fd00c();
};

struct State_0890255c : FigureState {
    Ref_088fe028 leaf;

    State_0890255c(int a, const TextView &n);
    virtual ~State_0890255c();
};

struct State_0890211c : FigureState {
    Ref_088fe028 leaf;

    State_0890211c(int a, const TextView &n);
    virtual ~State_0890211c();
};

struct State_088fda94 : FigureState {
    int unk_1c;

    State_088fda94(int a, const TextView &n);
    virtual ~State_088fda94();
};

struct State_089015bc : FigureState {
    Ref_088fe028 leaves[9];
    Ref_088fe028 pairs[8];
    RefPair_088fe028 output;

    State_089015bc(int a, const TextView &n);
    virtual ~State_089015bc();
};

#endif
