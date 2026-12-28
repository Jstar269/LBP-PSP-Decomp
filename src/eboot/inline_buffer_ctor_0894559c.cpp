/* LBPMATCH module=EBOOT.BIN start=0x0894559c end=0x08945624 symbol=FUN_0894559c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern void *DAT_08bb71b8[];
extern void *DAT_08bb71d0[];
extern void *DAT_08bb71ec[];
extern "C" void FUN_0894a258(void *);
extern "C" void *FUN_08b9eb88(void *, int, unsigned);

struct Buffer_0894559c {
    void **vptr;
    int refs;
    unsigned char *data;
    unsigned size;
    void **secondary;
    unsigned char storage[120];
};

extern "C" void FUN_0894559c(Buffer_0894559c *self)
{
    FUN_0894a258(self);
    self->refs = 1;
    self->vptr = DAT_08bb71b8;
    self->data = 0;
    self->size = 0;
    FUN_0894a258(&self->secondary);
    self->vptr = DAT_08bb71d0;
    self->secondary = DAT_08bb71ec;
    FUN_08b9eb88(self->storage, 0, sizeof(self->storage));
    self->data = self->storage;
    self->size = sizeof(self->storage);
}
