/* LBPMATCH module=EBOOT.BIN start=0x0895df34 end=0x0895e03c symbol=FUN_0895df34 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0895de34.c; exact match verified; names and types await human review. */
struct VT_0895df34 {
    int a;
    void (*release)(void *);
};

struct Obj_0895df34 {
    const struct VT_0895df34 *vt;
    int sub[15];
    struct Obj_0895df34 *c40, *c44, *c48;
    void *c4c;
    void *c50;
    void *c54;
};

extern char DAT_08bb8108[];
extern void *DAT_08bf03b8;
extern void FUN_0896f07c(void *a, int b, void *c);
extern void FUN_08a9e0c4(void *p);
extern void FUN_088050b8(void *p);
extern void FUN_08a9bff8(void *p);
extern void FUN_08a9e0cc(void *p);

void FUN_0895df34(struct Obj_0895df34 *self)
{
    self->vt = (const struct VT_0895df34 *)DAT_08bb8108;
    FUN_0896f07c(DAT_08bf03b8, 7, self->c48);
    FUN_0896f07c(DAT_08bf03b8, 7, self->c40);
    FUN_0896f07c(DAT_08bf03b8, 7, self->c44);
    if (self->c4c) {
        FUN_08a9e0c4(self->c4c);
        self->c4c = 0;
    }
    if (self->c48)
        self->c48->vt->release(self->c48);
    if (self->c44)
        self->c44->vt->release(self->c44);
    if (self->c40)
        self->c40->vt->release(self->c40);
    if (self->c54)
        FUN_088050b8(self->c54);
    if (self->c50)
        FUN_088050b8(self->c50);
    FUN_08a9bff8(&self->sub[1]);
    FUN_08a9e0cc(self);
}
