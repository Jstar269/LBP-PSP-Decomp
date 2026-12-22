/* LBPMATCH module=EBOOT.BIN start=0x08a4d64c end=0x08a4d6ec symbol=FUN_08a4d64c lang=c99 cc=gcc404xs-O2 rodata=0x08bc5e6c */
extern float floorf(float x);

typedef struct AnimTimer {
    char unk0[0x2d8];
    float requested_seconds;    /* 0x2d8 */
    char unk2dc[0x2fc - 0x2dc];
    float length_seconds;       /* 0x2fc */
    unsigned char unk300[2];
    unsigned char length_locked; /* 0x302 */
    char unk303;
    unsigned length_frames;     /* 0x304 */
} AnimTimer;


void FUN_08a4d64c(AnimTimer *self, float seconds)
{
    self->requested_seconds = seconds;
    if (!self->length_locked)
        self->length_seconds = seconds;
    self->length_frames = (unsigned)floorf(self->length_seconds * 30.0f + 0.5f);
}
// NEAR 7 words (lbpmatch MISMATCH, 7 differ; 7 compiles this lane). Same 7 words as the earlier lane's wip: retail does a load-PRE: unlocked path mov.s $f1,$f12 then swc1 $f12,764(a0), locked path = lwc1 $f1,764(a0); j back (block placed after the second epilogue, base a0 not s0); ours reloads lwc1 $f1,764(s0) after the join.
// Ruled out this lane: setter/getter inline helpers, pointer to the field, local var set before the if (35 words), early-return duplicate tail (36), if/else with local in both branches (37), chain assignment in else (47).
// Ace: length_frames = floorf(length_seconds * 30.0f + 0.5f) (30.0 at 0x08bc5e6c, 0.5 at 0x08bc5e70, 2^31 at 0x08bc5e74 for the unsigned conversion).
// near miss from lane pilot-lbp12-sonnet (unreviewed)
