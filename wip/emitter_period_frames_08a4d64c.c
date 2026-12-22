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
// NEAR 7 words (gcc404xs-O2): retail keeps the length in $f1 (mov.s $f1,$f12 on the unlocked path) and places the locked path (lwc1 $f1,0x2fc(a0); j back) after the second epilogue; this form reloads 0x2fc after the store. A local `length` set in both branches makes GCC duplicate the floorf tail into each branch (53 words) at every O2 profile (gcc404xs/404p/404ps/404x/402t); -Os/-O1/-O3 are further off. Sibling 0x08a4d740 is EXACT at gcc404xs-O2.
// decomp-ace 20261210
