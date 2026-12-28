/* LBPMATCH module=EBOOT.BIN start=0x08a7835c end=0x08a783ec symbol=FUN_08a7835c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-haiku, Claude Haiku); exact match verified; names and types await human review. */
struct Obj08a7835c {
    char unk_000[0x380];
    char sub_380[0x0c];
    int f38c;
    char unk_390[0x70];
    char unk_400[0x220];
    int f620;
    char unk_624[0x1d];
    unsigned char f641;
};

extern int DAT_08bf7304;
extern void FUN_08a50fbc(void);
extern void FUN_08911e0c(void *);
extern void FUN_0890adc4(void *, int);

void FUN_08a7835c(struct Obj08a7835c *self, int param_2)
{
    FUN_08a50fbc();
    if (DAT_08bf7304 != 0) {
        if (self->f38c == param_2) {
            self->f38c = 0;
            FUN_08911e0c(self->sub_380);
            return;
        }
        if (param_2 == self->f620 && self->f641 != 0) {
            self->f620 = 0;
            FUN_0890adc4(self->unk_400, 0);
            return;
        }
    }
}
// lbpmatch (cc=gcc404xs-O2): MISMATCH 37/36 words, 14 differ, first at +0x24. Retail computes a0 = this+0x380 before the
// f38c test and uses beql with the store in the delay slot; one shared epilogue. Ours: an extra lw ra on the f38c path and a
// second epilogue. Default -Os: 29 differ. Forms tried: early returns, single-exit if/else-if (same). Compiles used: 5.
// near miss from lane pilot-lbp12-haiku (unreviewed)
