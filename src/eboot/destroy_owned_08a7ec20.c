/* LBPMATCH module=EBOOT.BIN start=0x08a7ec20 end=0x08a7ec68 symbol=FUN_08a7ec20 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/destroy_owned_0891c358.c; exact match verified; names and types await human review. */
extern char DAT_08bc85e0[];
extern void FUN_08a9e0c4(void *);
extern void FUN_08a35074(void *);

struct Obj_08a7ec20 {
    void *vtable;
    unsigned char pad_04[0x9c];
    void *owned_a0;
};

void FUN_08a7ec20(struct Obj_08a7ec20 *self)
{
    self->vtable = DAT_08bc85e0;
    if (self->owned_a0 != 0) {
        FUN_08a9e0c4(self->owned_a0);
        self->owned_a0 = 0;
    }
    FUN_08a35074(self);
}
