/* LBPMATCH module=EBOOT.BIN start=0x0888acf0 end=0x0888ae98 symbol=FUN_0888acf0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct SigninParams_0888acf0 {
    unsigned size;
    int language;
    int buttons;
    int unk_0c, unk_10, unk_14, unk_18;
    int unk_1c[9];
};
struct SigninState_0888acf0 {
    unsigned size;
    int unk_04[3];
};
struct Session_0888acf0 {
    int unk_00[24];
    SigninParams_0888acf0 params;
    SigninState_0888acf0 state;
    char unk_b0[0x1042c];
    int freeMemory;
};
struct Settings_0888acf0 {
    char unk_00[440];
    int region;
};
extern "C" {
void *memset(void *, int, unsigned);
int sceKernelTotalFreeMemSize();
int sceNpInit();
int sceNpAuthInit(int, int, int);
int sceNpServiceInit(int, int, int);
int sceImposeGetLanguageMode(int *, int *);
int sceUtilityNpSigninInitStart(SigninParams_0888acf0 *);
unsigned FUN_08baa6ec(SigninState_0888acf0 *);
Settings_0888acf0 *FUN_089ecaa8();
int FUN_0888767c();
int FUN_08887684();
int FUN_0888768c();
int FUN_08887694();
int FUN_0888769c();
int FUN_088876a4();
extern int DAT_08bee0e4;    /* a sign-in was started */
extern bool DAT_08bee0e8;   /* the network libraries are up */
}

/* Starts the network libraries when needed and then the system's sign-in dialog. */
extern "C" void FUN_0888acf0(Session_0888acf0 *self)
{
    if (!DAT_08bee0e4) {
        self->freeMemory = sceKernelTotalFreeMemSize();
        sceNpInit();
        self->freeMemory = sceKernelTotalFreeMemSize();
        int pool = FUN_0888767c();
        int stack = FUN_08887684();
        int priority = FUN_0888768c();
        sceNpAuthInit(pool, stack, priority);
        self->freeMemory = sceKernelTotalFreeMemSize();
        pool = FUN_08887694();
        stack = FUN_0888769c();
        priority = FUN_088876a4();
        sceNpServiceInit(pool, stack, priority);
        self->freeMemory = sceKernelTotalFreeMemSize();
        DAT_08bee0e8 = true;
    } else {
        memset(&self->state, 0, sizeof self->state);
        self->state.size = sizeof self->state;
        unsigned result = FUN_08baa6ec(&self->state);
        if (result == 0x80550006 || result == 0x80550509)
            DAT_08bee0e4 = 0;
    }
    if (!DAT_08bee0e4) {
        int region = FUN_089ecaa8()->region;
        int language, buttons;
        sceImposeGetLanguageMode(&language, &buttons);
        buttons = region == 2 || region == 3 ? 0 : 1;
        memset(&self->params, 0, sizeof self->params);
        self->params.size = sizeof self->params;
        self->params.language = language;
        self->params.buttons = buttons;
        self->params.unk_18 = 31;
        self->params.unk_0c = 32;
        self->params.unk_14 = 33;
        self->params.unk_10 = 34;
        sceUtilityNpSigninInitStart(&self->params);
    }
}
