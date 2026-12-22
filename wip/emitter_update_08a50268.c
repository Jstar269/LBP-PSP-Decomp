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
// NEAR 7 words (gcc404xs-O2; the same at gcc410/402x/402t/404p -O2 and as C++): register allocation only. Retail loads period_frames (0x304) into a1 before the mfc1 of the frame count (v1) and divides into v1; ours loads the count into a0 and the period into v1. Tried: unsigned/int frame count, a world local, operand order, a period local; -Os is 41 words off.
// Ace: the emitter gadget fires when (phase_frames + floor(world clock * 30)) % period_frames == 0, a count_x2 site of lbp.timing.native_60hz (decomp-ace 20261210)
