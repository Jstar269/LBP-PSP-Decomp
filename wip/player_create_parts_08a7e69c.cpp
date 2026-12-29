/* LBPMATCH module=EBOOT.BIN start=0x08a7e69c end=0x08a7e774 symbol=FUN_08a7e69c lang=c++ cc=gcc404u-O2 rodata=0x08bdc470 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/placed_object_08816ba8.h"

struct Part_08a7e69c { char pad_00[208]; };

struct Body_08a7e69c {
    char pad_00[32];
    int unk_20, unk_24;
    char pad_28[72];
    V4 unk_70, unk_80;
};

struct Manager_08a7e69c;
struct Player_08a7e69c;

struct Game_08a7e69c {
    char pad_00[8296];
    Manager_08a7e69c *manager;
};

struct Player_08a7e69c : PlacedObject {
    char pad_90[528];
    int unk_2a0[16];
    int unk_2e0[5998];
    Part_08a7e69c *part;
};

extern "C" {
void FUN_089f1a64(int);
void FUN_089f19c0(int);
void FUN_08912344(int *);
void FUN_0890a6e4(int *);
Part_08a7e69c *FUN_08adb810(int size, int align, int, short);
void FUN_08a45e50(Part_08a7e69c *, int, int, unsigned char, float, float);
Game_08a7e69c *FUN_08a10f1c(void);
void FUN_08a12ec0(Game_08a7e69c *, Player_08a7e69c *, Manager_08a7e69c *, Part_08a7e69c *, int, int);
void FUN_0890cbdc(Player_08a7e69c *);
}

extern "C" void FUN_08a7e69c(Player_08a7e69c *self)
{
    FUN_089f1a64(18);
    FUN_08912344(self->unk_2a0);
    FUN_0890a6e4(self->unk_2e0);
    Part_08a7e69c *part = FUN_08adb810(sizeof(Part_08a7e69c), 16, 0, 0);
    FUN_08a45e50(part, 0, 0, 0, 0.0121f, 0.15f);
    self->part = part;
    FUN_08a10f1c();
    Game_08a7e69c *game = FUN_08a10f1c();
    FUN_08a12ec0(game, self, game->manager, self->part, 0, -1);
    FUN_0890cbdc(self);
    Body_08a7e69c *body = self->body();
    body->unk_24 = 0;
    body->unk_20 = 0;
    body->unk_80 = VFPU(vzero_q)();
    body->unk_70 = VFPU(vzero_q)();
    FUN_089f19c0(18);
}
// Near miss: Registers s0 and s1 are swapped (retail has self in s1), the two float constants 0.15 and 0.0121 are loaded in the
// other order, and the stores at 112 and 128 are swapped. Locals for the constants, four forms of the game call and one shared zero
// were tried.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 20 words differed in the lane
