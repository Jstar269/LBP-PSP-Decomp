/* LBPMATCH module=EBOOT.BIN start=0x08a3fb3c end=0x08a3fb78 symbol=FUN_08a3fb3c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct VT_08a3fb3c { void *slot[9]; void *(*get)(void *); };
struct C_08a3fb3c { VT_08a3fb3c *vt; };
struct Obj_08a3fb3c { char unk_00[400]; C_08a3fb3c *owner; };
extern "C" void FUN_08a0d0d4(void *);
extern "C" void FUN_08a3fb3c(Obj_08a3fb3c *self)
{
    void *p = self->owner->vt->get(self->owner);
    if (p)
        FUN_08a0d0d4(p);
}
