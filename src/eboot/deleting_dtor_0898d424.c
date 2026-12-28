/* LBPMATCH module=EBOOT.BIN start=0x0898d424 end=0x0898d470 symbol=FUN_0898d424 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/deleting_dtor_release_base_08993b90.c; exact match verified; names and types await human review. */
struct Obj_0898d424 {
    void *vt;
    char pad[24];
    void *res;
};

extern void *DAT_08bbfb28[];
extern void FUN_088a827c(void *p);
extern void FUN_0897489c(void *p);
extern void FUN_08a9e0cc(void *p);

void FUN_0898d424(struct Obj_0898d424 *self)
{
    self->vt = DAT_08bbfb28;
    if (self->res)
        FUN_088a827c(self->res);
    FUN_0897489c(self);
    FUN_08a9e0cc(self);
}
