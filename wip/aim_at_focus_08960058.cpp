/* LBPMATCH module=EBOOT.BIN start=0x08960058 end=0x08960154 symbol=FUN_08960058 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/matrix_rows_08960058.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Focus_08960058 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14(int, V4);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61(V4, V4);
    char unk_04[124];
    V4 position;
};

struct Rig_08960058 {
    char unk_00[96];
    V4 position;
};

extern "C" {
extern Focus_08960058 *DAT_08bf6c50;
void FUN_0895f278(M4 *, float angle);
}

extern "C" void FUN_08960058(const Rig_08960058 *self, const V4 *direction, float angle)
{
    MatrixRows turn;
    Focus_08960058 *focus = DAT_08bf6c50;
    V4 offset = focus->position;
    turn.m = VFPU(vmidt_q)();

    FUN_0895f278(&turn.m, angle);
    V4 origin = self->position;
    M4 m = turn.m;
    offset = VFPU(vsub_q)(offset, origin);
    V4 none = VFPU(vzero_s)();
    V4 keep = VFPU(vzero_q)();
    V4 zero = VFPU(seti)(VFPU(vzero_s)(), 0, 0);
    offset = set_x(offset, zero);
    offset = set_w(offset, none);
    V4 square = VFPU(vdot_t)(offset, offset);
    keep = set_x(keep, zero);

    V4 one = VFPU(vone_s)();
    V4 unit = VFPU(vscl_t)(offset, VFPU(vrsq_s)(square));
    V4 length = VFPU(vsqrt_s)(square);

    unit = copy_w(unit, offset);
    V4 moved = VFPU(vhtfm4_q)(m, unit) - turn.rows[3] ;
    moved = VFPU(vscl_q)(moved, length) + origin;
    moved = set_x(moved, keep);
    moved = set_w(moved, one);
    focus->slot14(1, moved);
    focus->slot61(*direction, VFPU(unit0_y)());
}
//
// Same length. Retail loads turn.m directly after the call and before vmov.q C020 = C010; ours loads it later, clears C010 again with vzero.q and puts square and length into C020 instead of C010.
// Ruled out: five orders of the zero values, three of rsqrt/sqrt/one, vmidt before and after the read of the position.
// near miss from lane ad1229-v12 (unreviewed)
