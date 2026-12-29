/* LBPMATCH module=EBOOT.BIN start=0x08960154 end=0x0896027c symbol=FUN_08960154 lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 set_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 copy_w(V4 v, V4 s) { V4 r; __asm__("vmov.s %w0, %w2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Target_08960154 {
    char unk_00[544];
    V4 look, pos;
};
struct Camera_08960154 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13();
    virtual void moveTo(V4, int);
    virtual void v15(), v16(), v17(), v18(), v19(), v20(), v21(), v22(), v23(), v24();
    virtual void v25(), v26(), v27(), v28(), v29(), v30(), v31(), v32(), v33(), v34();
    virtual void v35(), v36(), v37(), v38(), v39(), v40(), v41(), v42(), v43(), v44();
    virtual void v45(), v46(), v47(), v48(), v49(), v50(), v51(), v52(), v53(), v54();
    virtual void v55(), v56(), v57(), v58(), v59(), v60();
    virtual void lookAt(V4, V4);
    char unk_04[124];
    V4 pos;
};
struct Glide_08960154 {
    char unk_00[8];
    unsigned char upward;
    char unk_09[23];
    float speed;
    char unk_24[28];
    float length;
    char unk_44[12];
    float time;
    char unk_54[32];
    int state;
};

extern "C" {
extern Target_08960154 *DAT_08beed14;
extern Camera_08960154 *DAT_08bf6c50;

void FUN_08960154(Glide_08960154 *self, float dt)
{
    V4 amount = VFPU(vzero_s)();
    V4 one = VFPU(vone_s)();
    float length = self->length;
    Camera_08960154 *camera = DAT_08bf6c50;
    float step = dt * self->speed * 5.0f * length;
    float gone = self->time * self->speed * 5.0f * length;
    V4 target = DAT_08beed14->pos;
    V4 pos = camera->pos;
    V4 way = target - pos;
    if (self->upward)
        way = VFPU(unit_y)(target);
    if (__builtin_fabsf(gone) < __builtin_fabsf(length)) {
        amount = VFPU(set)(amount, step, 0);
        V4 n = VFPU(vscl_t)(way, VFPU(vrsq_s)(VFPU(vdot_t)(way, way)));
        n = copy_w(n, way);
        n = VFPU(vscl_q)(n, amount);
        V4 p = pos + n;
        p = set_w(p, one);
        camera->moveTo(p, 1);
        camera->lookAt(DAT_08beed14->look, VFPU(unit0_y)());
    } else {
        self->state = 4;
    }
    self->time += dt;
}
}
// Differs: schedule; retail does vzero.s first and loads the target before the last multiplications.
// Tried: 146 statement orders, 128 forms.
// near miss from lane ad1229-v14 (unreviewed)
