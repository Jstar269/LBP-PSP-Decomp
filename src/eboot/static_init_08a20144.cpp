/* LBPMATCH module=EBOOT.BIN start=0x08a20144 end=0x08a204b8 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf5dfc rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Two blocks of 56 and 24 bytes and one default parameter block. */
#include "lbp/static_holder.h"

struct Color_08a20144 {
    unsigned r : 8, g : 8, b : 8, a : 8;
    Color_08a20144() : r(0), g(0), b(0), a(255) {}
};

struct Block_08a20144;
struct Params_08a20144;
extern "C" {
    void FUN_08a1b3e0(Block_08a20144 *block, unsigned size);
    void FUN_08a1b424(Block_08a20144 *block);
    unsigned FUN_08a1bea4(int field_24, int field_16, int field_20, unsigned field_0, int field_8);
    void FUN_08a1bed0(Params_08a20144 *params, unsigned key, int b, int c, int d, Color_08a20144, Color_08a20144,
                      Color_08a20144, Color_08a20144, float e);
    void FUN_08a1befc(Params_08a20144 *params);
}

struct Block_08a20144 {
    void *data;
    unsigned unk_04;
    unsigned size;
    unsigned unk_0c;

    Block_08a20144(unsigned bytes) { FUN_08a1b3e0(this, bytes); }
    ~Block_08a20144() { FUN_08a1b424(this); }
};

struct Params_08a20144 {
    unsigned key;
    int unk_04;
    int unk_08;
    int unk_0c;
    float unk_10;
    int unk_14[4];   /* 0x08a1bed0 stores the four colours here */

    Params_08a20144()
    {
        FUN_08a1bed0(this, FUN_08a1bea4(0, 2, 3, 0, 0), 0, 0, 0, Color_08a20144(), Color_08a20144(), Color_08a20144(),
                     Color_08a20144(), 0.0f);
    }
    ~Params_08a20144() { FUN_08a1befc(this); }
};

float DAT_08bf5e60 = dyn(-3.40282347e38f);
int DAT_08bf5e5c = dyn(9);
int DAT_08bf5e58 = dyn(13);
int DAT_08bf5e54 = dyn(25);
int DAT_08bf5e50 = dyn(6);
int DAT_08bf5e4c = dyn(15);
int DAT_08bf5e48 = dyn(15);
int DAT_08bf5e40[2];   /* not used here: only its place is known */
Block_08a20144 DAT_08bf5e30(56);
Block_08a20144 DAT_08bf5e20(24);
Params_08a20144 DAT_08bf5dfc;

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
