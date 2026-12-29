/* LBPMATCH module=EBOOT.BIN start=0x08a40244 end=0x08a405b8 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf6d34 data=0x08bdc288 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/static_holders.h"

float DAT_08bf6d70 = dyn(-3.40282347e38f);
int DAT_08bf6d6c = dyn(9);
int DAT_08bf6d68 = dyn(0xd);
int DAT_08bf6d64 = dyn(0x19);
int DAT_08bf6d60 = dyn(6);
int DAT_08bf6d5c = dyn(0xf);
int DAT_08bf6d58 = dyn(0xf);

struct Color_08a40244 {
    unsigned r : 8, g : 8, b : 8, a : 8;
    Color_08a40244() : r(0), g(0), b(0), a(255) {}
};
extern "C" int FUN_08a1bea4(int, int, int, int, int);
extern "C" void FUN_08a1bed0(void *, int, int, int, int, Color_08a40244, Color_08a40244, Color_08a40244, Color_08a40244, float);
extern "C" void FUN_08a1befc(void *);
struct State_08a40244 {
    char storage[36];
    State_08a40244()
    {
        FUN_08a1bed0(this, FUN_08a1bea4(0, 2, 3, 0, 0), 0, 0, 0,
                     Color_08a40244(), Color_08a40244(), Color_08a40244(), Color_08a40244(), 0.0f);
    }
    ~State_08a40244() { FUN_08a1befc(this); }
};

/* The corners of two sprite halves: position, scale and the inset of the texture. */
struct Corner_08a40244 {
    float x, y, unk_08, unk_0c, scale, inset_u, inset_v, unk_1c;
};
static const float INSET_08a40244 = 0.05f;

Corner_08a40244 DAT_08bdc288[4] = {
    {0.5f, 1.0f, 0, 0, 1.0f, -INSET_08a40244, -INSET_08a40244, 0},
    {1.0f, 1.0f, 0, 0, 1.0f, INSET_08a40244, -INSET_08a40244, 0},
    {0.5f, 0.5f, 0, 0, 1.0f, -INSET_08a40244, INSET_08a40244, 0},
    {1.0f, 0.5f, 0, 0, 1.0f, INSET_08a40244, INSET_08a40244, 0},
};
Corner_08a40244 DAT_08bdc308[4] = {
    {0.5f, 0.5f, 0, 0, 1.0f, -INSET_08a40244, -INSET_08a40244, 0},
    {1.0f, 0.5f, 0, 0, 1.0f, INSET_08a40244, -INSET_08a40244, 0},
    {0.5f, 0.0f, 0, 0, 1.0f, -INSET_08a40244, INSET_08a40244, 0},
    {1.0f, 0.0f, 0, 0, 1.0f, INSET_08a40244, INSET_08a40244, 0},
};

State_08a40244 DAT_08bf6d34;
LBP_HOLDER(First_08a40244, DAT_08be83f0, DAT_08be8430)
LBP_HOLDER(Second_08a40244, DAT_08be83e8, DAT_08be8418)
LBP_HOLDER(Third_08a40244, DAT_08be83e0, DAT_08be8400)
static First_08a40244 h0;
static Second_08a40244 h1;
static Third_08a40244 h2;

// 221 of 221 words, 21 differ, first at +0x1a8: only the order in which the eight stored -0.05f go between the integer stores and the
// call arguments.
// Ruled out: array order, static arrays, member types, position in the file, Os, O3, gcc404xsg, a constructor that assigns in its body,
// all orders of the explicit stores.
// near miss from lane ad1227-b10 (unreviewed)
