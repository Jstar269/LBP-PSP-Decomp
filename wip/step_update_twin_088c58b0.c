/* LBPMATCH module=EBOOT.BIN start=0x088c58b0 end=0x088c5a14 symbol=FUN_088c58b0 lang=c99 rodata=0x08bb3660 */
typedef struct StepApp { char pad0[0x194]; unsigned char fixedStep; } StepApp;
typedef struct StepState {
    char pad0[0x12];
    unsigned char flag12;
    char pad1;
    unsigned char flag14;
} StepState;

extern int DAT_08beee0c;
extern void *DAT_08bee6a8;
extern void *DAT_08beed14;
extern const float DAT_08bb08e8;
extern StepApp *FUN_089ecaa8(void);
extern void FUN_089eb860(StepApp *app);
extern void *FUN_08a50fbc(void);
extern int FUN_08882794(void);
extern int FUN_088826e4(void);
extern int FUN_0888255c(void);
extern void FUN_08883ba0(void);
extern int FUN_088826f8(void);
extern int FUN_08883898(void);
extern void FUN_08883b08(void);
extern void FUN_08a54bbc(float dt, void *things);
extern void FUN_08960ad0(float dt, void *obj);
extern void FUN_088dbb58(void *obj);
extern void FUN_08a53cd4(void *things);

void FUN_088c58b0(float ms, StepState *st)
{
    float dt;
    int ok;

    if (st->flag12 == 0) {
        if (st->flag14 != 0) {
            ok = FUN_08882794();
        } else {
            ok = FUN_088826e4();
            if (ok == 0) {
                ok = FUN_0888255c();
            }
        }
        if (ok != 0) {
            FUN_089eb860(FUN_089ecaa8());
        }
    }
    FUN_08883ba0();
    if (st->flag12 == 0) {
        if (FUN_088826f8() != 0 && FUN_08883898() != 0) {
            st->flag14 = 0;
            FUN_08883b08();
        }
        if (st->flag14 != 0 && DAT_08beee0c != 0) {
            if (FUN_089ecaa8()->fixedStep != 0) {
                dt = DAT_08bb08e8;
            } else {
                dt = ms / 1000.0f;
                dt = (dt < 0.06666667f) ? dt : 0.06666667f;
            }
            FUN_08a54bbc(dt, FUN_08a50fbc());
            FUN_08960ad0(dt, DAT_08bee6a8);
            FUN_088dbb58(DAT_08beed14);
            FUN_08a53cd4(FUN_08a50fbc());
        }
    }
}
// NEAR 3 words (89/89): everything matches except the documented mov.s argument-order wall at the call
// FUN_08960ad0(dt, DAT_08bee6a8): retail has `mov.s $f12,$f20; lui v0; jal; lw a0 (slot)`, ours `lui v0; lw a0; jal; mov.s (slot)`.
// dt selection: dt = fixedStep ? DAT_08bb08e8 (0.033333335f, shared constant pool) : min(ms / 1000.0f, 0.06666667f)
// written as (dt < max) ? dt : max, which gives retail's c.lt.s $f20,$f1 / bc1fl order.
// Ruled out (10 compiles): swapped prototype order, one-field struct pointer type, locals for the two pointer
// arguments (worse, 27 words), -O1/-O2/-O3/-O0 (worse).
// near miss from lane lbp-step-tree (unreviewed)
