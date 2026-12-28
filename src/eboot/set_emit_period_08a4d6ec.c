/* LBPMATCH module=EBOOT.BIN start=0x08a4d6ec end=0x08a4d738 symbol=FUN_08a4d6ec lang=c99 cc=gcc404xs-O2 rodata=0x08bc5e78 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Emitter;
struct EmitterOps { char pad[164]; void (*changed)(struct Emitter *self, float period); };
struct Emitter { struct EmitterOps *ops; char pad4[728]; float period; char pad736[56]; struct Emitter *child; };

void FUN_08a4d6ec(struct Emitter *self, float period)
{
    if (period < 0.05f)
        period = 3.40282347e+38f;
    self->period = period;
    if (self->child)
        self->child->ops->changed(self->child, period);
}
