/* LBPMATCH module=EBOOT.BIN start=0x08a4c35c end=0x08a4c488 symbol=FUN_08a4c35c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/ctor_vt_08a4c254.c; exact match verified; names and types await human review. */
extern char DAT_08bc5cf0[];
extern char DAT_08bc5ce0[];

struct Obj_08a4c35c {
    void *vt;
    int f04;
    char data_08[20];
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    char data_40[20];
    int f54;
    int f58;
    int f5c;
    int f60;
};

void FUN_08a4c35c(struct Obj_08a4c35c *self, const void *src1,
                  int a, int b, int c, int d, int e, int f, int g, int h,
                  const void *src2, int i, int j, int k, int l)
{
    self->vt = DAT_08bc5cf0;
    self->f1c = 40;
    self->f04 = 0;
    __builtin_memcpy(self->data_08, src1, 20);
    self->vt = DAT_08bc5ce0;
    self->f20 = a;
    self->f24 = b;
    self->f28 = c;
    self->f2c = d;
    self->f30 = e;
    self->f34 = f;
    self->f38 = g;
    self->f3c = h;
    __builtin_memcpy(self->data_40, src2, 20);
    self->f54 = i;
    self->f58 = j;
    self->f5c = k;
    self->f60 = l;
}
