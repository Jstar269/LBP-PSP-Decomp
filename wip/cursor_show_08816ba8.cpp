/* LBPMATCH module=EBOOT.BIN start=0x08816ba8 end=0x08816c7c symbol=FUN_08816ba8 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/placed_object_08816ba8.h"

static inline __attribute__((always_inline)) V4 move_y(V4 v) { __asm__("vmov.s %x0, %y0" : "+v"(v)); return v; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_z(V4 v, V4 s) { V4 r; __asm__("vmov.s %z0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

/* A float in memory loaded into one lane of a register that keeps its other lanes. */
static inline __attribute__((always_inline)) V4 load_x(V4 v, const float &f) { __asm__("lv.s %x0, %1" : "+v"(v) : "m"(f)); return v; }
static inline __attribute__((always_inline)) V4 load_w(V4 v, const float &f) { __asm__("lv.s %w0, %1" : "+v"(v) : "m"(f)); return v; }

extern "C" const float DAT_08bab59c;   /* 1.0 */
extern "C" const float DAT_08babd00;   /* 0.07 */

struct Cursor_08816ba8 {
    float x, y;
    char pad_08[40];
    M4 colour;
    char pad_70[2];
    unsigned char unk_72;
    char pad_73[9];
    int unk_7c;
};

struct Screen_08816ba8 {
    char pad_00[12];
    Cursor_08816ba8 *cursor;
    char pad_10[1036];
    int unk_41c;
};

struct CursorSetup_08816ba8;
extern "C" {
extern CursorSetup_08816ba8 DAT_08be8500;
extern PlacedObject *DAT_08bf7304;
int FUN_08a50fbc(void);
void FUN_08814204(Cursor_08816ba8 *, const CursorSetup_08816ba8 *, float x, float y);
void FUN_0880b568(M4 *, V4 diagonal);
void FUN_08814734(Cursor_08816ba8 *, int, int);
}

extern "C" void FUN_08816ba8(Screen_08816ba8 *self)
{
    FUN_08a50fbc();
    V4 at = VFPU(vzero_q)();
    if (DAT_08bf7304) {
        Frame frame = DAT_08bf7304->world_frame();
        at = frame.rows[3];
    }
    float x = value(at);
    float y = value(move_y(at));
    Cursor_08816ba8 *cursor = self->cursor;
    int id = self->unk_41c;
    FUN_08814204(cursor, &DAT_08be8500, x, y);
    V4 colour;
    colour = load_x(colour, DAT_08babd00);
    colour = load_w(colour, DAT_08bab59c);
    colour = set_y(colour, colour);
    M4 *m = &self->cursor->colour;
    cursor->unk_7c = id;
    cursor->unk_72 = 0;
    colour = set_z(colour, colour);
    FUN_0880b568(m, colour);
    FUN_08814734(self->cursor, 0, 1);
}
// Near miss: Retail reads self->cursor again after `li a1,0` of the last call and stores unk_7c before the third lane move; here two
// loads and a store stand elsewhere. The three asm loads (`lv.s` into a lane) are what puts the colour into C400. 52 statement
// orders tried from this form.
// near miss from lane ad1229-v10 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 9 words differed in the lane
