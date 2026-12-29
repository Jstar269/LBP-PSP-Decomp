/* LBPMATCH module=EBOOT.BIN start=0x0890f220 end=0x0890f2c4 symbol=_ZN20ShadowBatch_0890f220C1Ev lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

struct Quad_0890f220 {
    float corner[12] __attribute__((aligned(16)));
    Quad_0890f220() {}
};
struct ShadowBatch_0890f220 {
    Quad_0890f220 front[64];
    int front_count;
    Quad_0890f220 back[64];
    int back_count;
    SlotResource *texture;
    int unk_1818;

    ShadowBatch_0890f220();
};
ShadowBatch_0890f220::ShadowBatch_0890f220()
{
    front_count = 0;
    back_count = 0;
    SlotResource *found = FUN_08aaab30(DAT_08be84a8, "Textures/Effects/Shadow.16.mip");
    retainResource(found);
    texture = found;
    unk_1818 = -1;
}
// NEAR 33 words. Retail builds two member arrays one after the other (63 to -1, then 64 to 0) with a 16-byte frame; ours nests the second inside the first.
// near miss from lane ad1227-s05 (unreviewed)
