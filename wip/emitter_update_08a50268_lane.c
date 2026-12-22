/* LBPMATCH module=EBOOT.BIN start=0x08a50268 end=0x08a5032c symbol=FUN_08a50268 lang=c99 cc=gcc404xs-O2 rodata=0x08bc5ef4 */
extern float floorf(float x);

typedef struct PhysicsWorld {
    char unk0[0x206c];
    float clock_seconds;        /* 0x206c */
} PhysicsWorld;

typedef struct EmitterGadget {
    char unk0[0x300];
    unsigned char active;       /* 0x300 */
    unsigned char one_shot;     /* 0x301 */
    char unk302[2];
    unsigned period_frames;     /* 0x304 */
    unsigned phase_frames;      /* 0x308 */
} EmitterGadget;

extern void FUN_08a72930(EmitterGadget *self, float dt);
extern PhysicsWorld *FUN_08a10f1c(void);
extern int FUN_08a4e5b0(EmitterGadget *self);
extern void FUN_08a4ff74(EmitterGadget *self, int arg);

void FUN_08a50268(EmitterGadget *self, float dt)
{
    FUN_08a72930(self, dt);
    if (self->active) {
        unsigned frames = (int)floorf(FUN_08a10f1c()->clock_seconds * 30.0f);
        if ((self->phase_frames + frames) % self->period_frames == 0 || self->one_shot) {
            if (FUN_08a4e5b0(self))
                FUN_08a4ff74(self, 1);
            if (self->one_shot)
                self->active = 0;
        }
    }
}
// NEAR 7 words (gcc404xs-O2, 20 compiles in this lane; same under -O3 and -O3 -mtune=r4000). Only the post-floorf sequence differs: retail = trunc.w.s $f1,$f0; lw phase(v0); lw period(a1); mfc1 v1,$f1; addu v0,v0,v1; divu v0,a1; mfhi v1. Ours = trunc; lw phase(v0); mfc1 a0; lw period(v1); addu v0,a0,v0; divu v0,v1; mfhi a1.
// So retail's scheduler keeps the mfc1 two instructions behind trunc.w.s; ours puts it after one: very likely the mtc1/mfc1 latency wall of docs/TOOLCHAIN.md (2026-11-04, "retail has no mtc1 hazard"), not source.
// Ruled out here: (phase+frames) vs (frames+phase), total local, rem local, period/phase locals before or after, int frames and (unsigned) cast, !(..) form, one_shot first (13 words), world pointer local, float local for floorf, 30.0f*clock, inline helper for the frame count (49 words), -fno-schedule-insns (24 words).
// Per update: base update FUN_08a72930(self, dt); if active: fires when (phase_frames + (int)floorf(world->clock * 30)) % period_frames == 0, or whenever one_shot is set; fire = FUN_08a4e5b0 then, if it returned non-zero, FUN_08a4ff74(self, 1); one_shot clears active.
// decomp-ace 20261210 lane lbp-emitter
// near miss from lane lbp-emitter (unreviewed)
