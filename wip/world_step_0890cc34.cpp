/* LBPMATCH module=EBOOT.BIN start=0x0890cc34 end=0x0890ccfc symbol=FUN_0890cc34 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/world_08a32d3c.h"

struct Tracker_0890cc34 {
    float unk_00;
    char unk_04[32];
    World_08a32d3c *world;
    char unk_28[8];
    int steps;
    char unk_34[28];
    V4 unk_50;
};

struct Config_08be8480 {
    char unk_00[4];
    bool unk_04;
};

struct Bus_08bf03b8;
struct Game_08be8510;

extern "C" {
extern float DAT_08bef16c;
extern Bus_08bf03b8 *DAT_08bf03b8;
extern Config_08be8480 *DAT_08be8480;
extern Game_08be8510 *DAT_08be8510;
void FUN_0890cbdc(World_08a32d3c *);
void FUN_08a7e614(World_08a32d3c *, int, int);
void FUN_0896ee30(Bus_08bf03b8 *);
void FUN_0890adc4(Member_0890ac80 *, int);
void FUN_08911e0c(Part_08911e0c *);
void FUN_0881bdf8(Game_08be8510 *);

void FUN_0890cc34(Tracker_0890cc34 *o)
{
    World_08a32d3c *world = o->world;
    o->unk_00 = DAT_08bef16c;
    o->steps++;
    world->unk_60e8 = 1;
    o->unk_50 = world->unk_080;
    FUN_0890cbdc(world);
    FUN_08a7e614(o->world, 0, 0);
    FUN_0896ee30(DAT_08bf03b8);
    FUN_0890adc4(&o->world->unk_400, 0);
    FUN_08911e0c(&o->world->unk_380);
    o->world->unk_2d4 = 0;
    if (DAT_08be8480 && DAT_08be8480->unk_04) {
        FUN_0881bdf8(DAT_08be8510);
        FUN_0881bdf8(DAT_08be8510);
    }
}
}
// near miss: 5 words differ. The stores of unk_60e8 and unk_50 land after the argument move and in the delay slot; retail has both before the jal.
// Ruled out: every order of the first five statements, o->world instead of the local, an inline helper for the two stores.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 5 words differed in the lane
