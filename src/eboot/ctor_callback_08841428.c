/* LBPMATCH module=EBOOT.BIN start=0x08841428 end=0x08841484 symbol=FUN_08841428 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_08840f44(void *);
extern void FUN_088413dc(void);
extern char DAT_08bae0a0[];
struct Callback_08841428 { void *vtable; void *object; void (*function)(void); int delta; };
static inline void bind_08841428(struct Callback_08841428 *c, void *object, void (*function)(void))
{
    c->object = object;
    c->function = function;
    c->delta = 0;
}
struct Obj_08841428 { int unk_00; char member[24]; int unk_1c; struct Callback_08841428 callback; };
extern struct Obj_08841428 *DAT_08bedb50;
void FUN_08841428(struct Obj_08841428 *self)
{
    self->unk_00 = 0;
    DAT_08bedb50 = self;
    FUN_08840f44(self->member);
    self->callback.vtable = DAT_08bae0a0;
    self->unk_1c = 0;
    bind_08841428(&self->callback, self, FUN_088413dc);
}
