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
// NEAR 7 words (lbpmatch MISMATCH, 7 differ; 5 compiles this lane); same 7 words as the earlier lane's wip.
// Differs only in the post-floorf sequence: retail = trunc.w.s; lw phase(v0); lw period(a1); mfc1 v1; addu v0,v0,v1; divu v0,a1; mfhi v1. Ours = trunc; lw phase(v0); mfc1 a0; lw period(v1); addu v0,a0,v0; divu v0,v1; mfhi a1 (scheduler places the period load after the mfc1, different registers).
// Ruled out this lane: total local, (frames + phase) operand order, period/phase locals after frames, int frame count.
// near miss from lane pilot-lbp12-sonnet (unreviewed)
