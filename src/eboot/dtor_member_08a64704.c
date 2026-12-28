/* LBPMATCH module=EBOOT.BIN start=0x08a64704 end=0x08a6473c symbol=FUN_08a64704 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/dtor_mutex_08839900.c; exact match verified; names and types await human review. */
struct Obj_08a64704 {
    void *vtbl;
    char pad[0x24c];
    int member; /* +0x250 */
};

extern char DAT_08bc7120[];
extern void FUN_08a9bff8(void *member);
extern void FUN_08a6ae78(void *self);

void FUN_08a64704(struct Obj_08a64704 *self)
{
    self->vtbl = DAT_08bc7120;
    FUN_08a9bff8(&self->member);
    FUN_08a6ae78(self);
}
