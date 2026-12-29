/* LBPMATCH module=EBOOT.BIN start=0x08a78ab8 end=0x08a78b78 symbol=FUN_08a78ab8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/shape_089fada0.h"
#include "lbp/thing_08a32d3c.h"

extern const float DAT_08bdc47c;       /* 0.03f */

extern "C" void FUN_08a78ab8(Big_08a782a0 *o)
{
    float radius = o->v5c()->unk_54->shape->radius;
    V4 u;
    V4 up = VFPU(unit_y)(u);
    V4 right = VFPU(unit_x)(u);
    V4 down = VFPU(vscl_q)(VFPU(vneg_q)(up), scalar(radius));
    V4 lift = VFPU(vscl_q)(up, scalar(0.0469000004f));
    right = VFPU(vscl_q)(right, scalar(DAT_08bdc47c));
    down = down + lift;
    o->unk_6120 = down + right;
    o->unk_6110 = down - right;
    o->unk_6150 = VFPU(vscl_q)(up, scalar(radius + 0.0600000024f));
    o->unk_6140 = o->unk_6120 - lift;
    o->unk_6130 = o->unk_6110 - lift;
}
// near miss: 44 words differ. The uninitialised vector gets C400 here and C100 in retail.
// Not all tried: the orders of the sums and stores.
// The header lbp/shape_089fada0.h is in wip/lbp/ (no exact source uses it yet).
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 44 words differed in the lane
