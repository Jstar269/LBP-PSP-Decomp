/* LBPMATCH module=EBOOT.BIN start=0x089d2d24 end=0x089d2d74 symbol=FUN_089d2d24 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/deleting_dtor_08904748.c; exact match verified; names and types await human review. */
struct Obj_089d2d24 {
    void *vt;
    char pad[44];
    void *res;
};

extern void *DAT_08bc1630[];
extern void FUN_08a9e0c4(void *p);
extern void FUN_089d33d4(void *p);
extern void FUN_08a9e0cc(void *p);

void FUN_089d2d24(struct Obj_089d2d24 *self)
{
    self->vt = DAT_08bc1630;
    void *buffer = self->res;
    if (buffer) {
        FUN_08a9e0c4(buffer);
        self->res = 0;
    }
    FUN_089d33d4(self);
    FUN_08a9e0cc(self);
}
