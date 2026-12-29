/* LBPMATCH module=EBOOT.BIN start=0x0884a124 end=0x0884a208 symbol=FUN_0884a124 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
struct Base_0884a124 {
    char unk_00[8];
    unsigned char stopped;
};

struct Obj_0884a124 {
    char unk_00[12];
    struct Base_0884a124 base;
    char unk_15[200 - 21];
    int state;
    char unk_cc[214 - 204];
    signed char flag_d6;
    char unk_d7[244 - 215];
    unsigned char flag_f4;
    char unk_f5[272 - 245];
    char lock[8];
    char inner[4];
};

extern void FUN_0888f6b8(void *lock);
extern void FUN_0888f6c0(void *lock);
extern void FUN_08887500(void *inner);
extern void FUN_08887588(void *inner, unsigned char flag);
extern void FUN_08887530(void *inner);

void FUN_0884a124(struct Obj_0884a124 *self)
{
    struct Base_0884a124 *base = &self->base;
    if (base->stopped)
        return;
    FUN_0888f6b8(self->lock);
    self->flag_d6 = self->flag_f4;
    if (!self->flag_d6) {
        FUN_0888f6c0(self->lock);
        return;
    }
    FUN_08887500(self->inner);
    if (!base->stopped) {
        self->state = 2;
        FUN_0888f6c0(self->lock);
        FUN_08887588(self->inner, 1);
        self->state = 0;
    } else {
        FUN_0888f6c0(self->lock);
    }
    FUN_08887530(self->inner);
}
// NEAR 22 instrs (56/57 words): retail reloads flag_d6 after sb v0,214(s0); ruled out Base substruct, unsigned vs signed char (volatile not yet tried).
// near miss from lane ad1227-m07 (unreviewed)
