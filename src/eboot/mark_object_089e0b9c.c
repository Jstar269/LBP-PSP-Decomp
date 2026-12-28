/* LBPMATCH module=EBOOT.BIN start=0x089e0b9c end=0x089e0bec symbol=FUN_089e0b9c lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/FUN_0899fe20.c.; exact match verified; names and types await human review. */
struct Object_089e0b9c;
struct Table_089e0b9c { void *slots[9]; void (*notify)(struct Object_089e0b9c *); };
struct Object_089e0b9c { struct Table_089e0b9c *vt; unsigned flags; };
struct Owner_089e0b9c { char unk_00[24]; struct Object_089e0b9c *object; };
extern void *DAT_08be85f8;
extern void FUN_08967568(void *);
void FUN_089e0b9c(struct Owner_089e0b9c *self)
{
    struct Object_089e0b9c *object = self->object;
    void (*notify)(struct Object_089e0b9c *) = object->vt->notify;
    object->flags |= 0x200;
    notify(object);
    if (DAT_08be85f8)
        FUN_08967568(DAT_08be85f8);
}
