/* LBPMATCH module=EBOOT.BIN start=0x08a4d64c end=0x08a4d6ec symbol=FUN_08a4d64c lang=c99 cc=gcc404xs-O3 rodata=0x08bc5e6c */
extern float floorf(float x);

/* The emitter gadget's timing block (same object as 0x08a4d740, 0x08a50268). */
typedef struct EmitterGadget {
    char unk0[0x2d8];
    float requested_seconds;     /* 0x2d8 */
    char unk2dc[0x2fc - 0x2dc];
    float period_seconds;        /* 0x2fc */
    unsigned char active;        /* 0x300 */
    unsigned char one_shot;      /* 0x301 */
    unsigned char locked;        /* 0x302: the period is not overwritten by the request */
    char unk303;
    unsigned period_frames;      /* 0x304 */
} EmitterGadget;

/* Sets the requested period in seconds; unless locked it becomes the period, and the period in 30 Hz frames follows. */
void FUN_08a4d64c(EmitterGadget *self, float seconds)
{
    self->requested_seconds = seconds;
    if (!self->locked)
        self->period_seconds = seconds;
    self->period_frames = (unsigned)floorf(self->period_seconds * 30.0f + 0.5f);
}
// lbpmatch prints EXACT under cc=gcc404xs-O3 ONLY (this header). Under the locked profiles gcc404xs-O2 and gcc404xs-Os it is a MISMATCH (O2: 7 words, Os: 23 words).
// gcc404xs-O3 is not in data/toolchain-manifest.json (recorded: gcc404xs-O2, gcc404xs-Os, gcc404xsg-Os), so this is NOT an accepted match: matches only under gcc404xs-O3.
// Cause (diagnosed with --flags, results not profile matches): O2 + -fgcse-after-reload alone gives the exact bytes; -finline-functions, -funswitch-loops, -fpeel-loops do not. Retail PREs the reload of the period (mov.s $f1,$f12 on the unlocked path, lwc1 $f1,0x2fc(a0) out of line on the locked path); O2 reloads 0x2fc after the join.
// The sibling 0x08a4d740 is EXACT at both O2 and O3, so the translation unit's level is not settled by it. Ruled out at O2 (this lane and the earlier ones): inline helper, local temporaries, C++ linkage, == 0 test, -Os, O2 on gcc404p/ps/xsg.
// Ace: period_frames = floorf(period_seconds * 30.0f + 0.5f); 30.0 at 0x08bc5e6c.
// decomp-ace 20261210 lane lbp-emitter
// near miss from lane lbp-emitter (unreviewed)
