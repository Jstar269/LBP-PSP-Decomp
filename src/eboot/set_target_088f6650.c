/* LBPMATCH module=EBOOT.BIN start=0x088f6650 end=0x088f66dc symbol=FUN_088f6650 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_088f65dc.c; exact match verified; names and types await human review. */
struct Obj_088f6650 {
    char unk_00[68];
    int state_44;
    char unk_48[88];
    void *ptr_a0;
};

extern void *FUN_089ecaa8(void);
extern void FUN_089eb734(void *mgr, int a1, int a2);

int FUN_088f6650(struct Obj_088f6650 *self, void *arg)
{
    if (self->state_44 <= 0)
        return 0;
    if (self->state_44 != 26) {
        if (self->ptr_a0 != 0)
            self->ptr_a0 = 0;
        if (self->state_44 != 0 && self->state_44 != 26) {
            self->state_44 = 26;
            FUN_089eb734(FUN_089ecaa8(), 0, 0);
        }
    }
    if (arg != self->ptr_a0)
        self->ptr_a0 = arg;
    return 1;
}
