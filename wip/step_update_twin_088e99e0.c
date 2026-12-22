/* LBPMATCH module=EBOOT.BIN start=0x088e99e0 end=0x088e9b74 symbol=FUN_088e99e0 lang=c99 rodata=0x08bb3660 */
typedef struct StepApp { char pad0[0x194]; unsigned char fixedStep; } StepApp;
typedef struct MsTarget MsTarget;
typedef struct MsTargetVtbl {
    void *slots[7];
    void (*tickMs)(MsTarget *self, float ms);
} MsTargetVtbl;
struct MsTarget { MsTargetVtbl *vtbl; };
typedef struct StepState {
    char pad0[0x20];
    MsTarget **targetRef;
    char pad1[0xb4 - 0x24];
    void (*onDone)(void);
    char pad2[0xd0 - 0xb8];
    unsigned int lowFlags : 17;
    unsigned int flagA : 1;
    unsigned int flagB : 1;
} StepState;

extern void *DAT_08bee224;
extern void *DAT_08bf03b8;
extern void *DAT_08beed14;
extern void *DAT_08bee6a8;
extern void *DAT_08bedb54;
extern const float DAT_08bb08e8;
extern StepApp *FUN_089ecaa8(void);
extern void FUN_089f1a64(int n);
extern void FUN_089f19c0(int n);
extern void *FUN_08a50fbc(void);
extern void FUN_088e6c10(StepState *st);
extern void FUN_088e6f24(StepState *st);
extern void FUN_08883ba0(void);
extern void FUN_0889b58c(void *p);
extern int FUN_088e7d4c(StepState *st);
extern void FUN_0896f8d0(void *p, int v);
extern void FUN_088dec3c(void *p);
extern void FUN_08a54bbc(float dt, void *things);
extern void FUN_08960ad0(float dt, void *obj);
extern void FUN_088dbb58(void *obj);
extern void FUN_088dc578(void *obj);
extern void FUN_08a53cd4(void *things);
extern void FUN_088e6cb8(StepState *st);
extern int FUN_08842330(void *p);
extern void FUN_088e96ec(StepState *st);
extern void FUN_088e73e0(StepState *st);

void FUN_088e99e0(float ms, StepState *st)
{
    float dt;

    FUN_089f1a64(15);
    if (FUN_089ecaa8()->fixedStep != 0) {
        dt = DAT_08bb08e8;
    } else {
        dt = ms / 1000.0f;
        dt = (dt < 0.06666667f) ? dt : 0.06666667f;
    }
    unsigned int a = st->flagA;
    unsigned int b = st->flagB;
    if (!a || !b) {
        FUN_088e6c10(st);
    } else {
        FUN_088e6f24(st);
        FUN_08883ba0();
        FUN_0889b58c(DAT_08bee224);
        st->targetRef[-1]->vtbl->tickMs(st->targetRef[-1], ms);
        FUN_0896f8d0(DAT_08bf03b8, FUN_088e7d4c(st));
        FUN_088dec3c(DAT_08beed14);
        FUN_08a54bbc(dt, FUN_08a50fbc());
        FUN_08960ad0(dt, DAT_08bee6a8);
        FUN_088dbb58(DAT_08beed14);
        FUN_088dc578(DAT_08beed14);
        FUN_08a53cd4(FUN_08a50fbc());
        FUN_088e6cb8(st);
        if (FUN_08842330(DAT_08bedb54) == 0) {
            FUN_088e96ec(st);
        }
        FUN_088e73e0(st);
        if (st->onDone != 0) {
            st->onDone();
        }
    }
    FUN_089f19c0(15);
}
// NEAR 3 words (101/101): only the documented mov.s argument-order wall at FUN_08960ad0(dt, DAT_08bee6a8)
// (retail: mov.s $f12,$f20 before lui/lw; ours: lui, lw, jal, mov.s in the slot), same as twin FUN_088c58b0.
// Findings: the two flag tests must be read into two locals first (unsigned a = st->flagA, b = st->flagB) to get
// retail's `ext; beqz; ext; bnez` (a bit-field test inside one && is folded into a single mask compare), and the
// else call must come first (`if (!a || !b) {else} else {then}`) to get retail's block order.
// Ruled out (22 compiles): see wip/step_update_twin_088c58b0.c for the wall levers; -O1/-O2/-O3 not tried here.
// near miss from lane lbp-step-tree (unreviewed)
