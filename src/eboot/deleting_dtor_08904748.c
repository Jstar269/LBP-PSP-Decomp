/* LBPMATCH module=EBOOT.BIN start=0x08904748 end=0x08904794 symbol=FUN_08904748 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/deleting_dtor_release_base_08993b90.c; exact match verified; names and types await human review. */
struct Obj_08904748 {
    void *vt;
    char pad[40];
    void *res;
};

extern void *DAT_08bb5b90[];
extern void FUN_088050b8(void *p);
extern void FUN_0899e45c(void *p);
extern void FUN_08a9e0cc(void *p);

void FUN_08904748(struct Obj_08904748 *self)
{
    self->vt = DAT_08bb5b90;
    if (self->res)
        FUN_088050b8(self->res);
    FUN_0899e45c(self);
    FUN_08a9e0cc(self);
}
