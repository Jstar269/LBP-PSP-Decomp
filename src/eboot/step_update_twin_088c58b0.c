/* LBPMATCH module=EBOOT.BIN start=0x088c58b0 end=0x088c5a14 symbol=FUN_088c58b0 lang=c99 rodata=0x08bb3660 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree, Claude Code); exact match verified; names and types await human review. */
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
