/* LBPMATCH module=EBOOT.BIN start=0x0887ff4c end=0x0887ffd8 symbol=FUN_0887ff4c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/f08924060.c; exact match verified; names and types await human review. */
struct RefObj_0887ff4c {
    void (**vtable)(struct RefObj_0887ff4c *);
    int references;
};

struct Obj_0887ff4c {
    int state;
    struct RefObj_0887ff4c *ref;
    int unk_08;
};

extern char DAT_08bef8f4;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);

void FUN_0887ff4c(struct Obj_0887ff4c *self)
{
    struct RefObj_0887ff4c *obj = self->ref;
    self->state = 4;
    self->ref = 0;
    if (obj != 0) {
        int refs;
        FUN_08ad3088(&DAT_08bef8f4);
        refs = obj->references - 1;
        obj->references = refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (refs == 0) {
            obj->vtable[2](obj);
        }
    }
    self->unk_08 = 0;
}
