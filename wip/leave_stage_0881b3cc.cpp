/* LBPMATCH module=EBOOT.BIN start=0x0881b3cc end=0x0881b498 symbol=FUN_0881b3cc lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/target_ids.h"
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Cursor_0881b3cc {
    float x, y;
    char unk_08[105];
    bool unk_71;
    float unk_74;
    float unk_78;
};

struct Stage_0881b3cc {
    char unk_000[12];
    Cursor_0881b3cc *cursor;
    char unk_010[396];
    int unk_19c;
    int unk_1a0;
    char unk_1a4[12];
    int unk_1b0;
    char unk_1b4[520];
    int unk_3bc;
};

struct Bus_08bf03b8 {
    char unk_00[140];
    bool unk_8c;
};

extern "C" {
extern Bus_08bf03b8 *DAT_08bf03b8;
void FUN_08819a40(Stage_0881b3cc *);

void FUN_0881b3cc(Stage_0881b3cc *o)
{
    Cursor_0881b3cc *cursor = o->cursor;
    if (cursor) {
        if (cursor->unk_71) {
            V4 v = VFPU(vzero_q)();
            v = set_x(v, scalar(cursor->unk_74));
            v = set_y(v, scalar(cursor->unk_78));
            if (value(VFPU(vdot_p)(v, v)) != 0.0f) {
                cursor->x = cursor->unk_74;
                cursor->y = cursor->unk_78;
            }
        }
        cursor->unk_71 = false;
    }
    o->unk_19c = 3;
    o->unk_1a0 = 4;
    o->unk_1b0 = 4;
    FUN_08819a40(o);
    EmptyText();
    o->unk_3bc = -1;
    DAT_08bf03b8->unk_8c = true;
}
}
// near miss: 8 words differ. Only float registers: retail has x, y, dot in f2, f1, f3, here f3, f2, f1.
// Ruled out: float locals for x and y (one instruction shorter), both operand orders of the test, inline any()/none(), raw/set, -O2.
// near miss from lane ad1229-v09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 8 words differed in the lane
