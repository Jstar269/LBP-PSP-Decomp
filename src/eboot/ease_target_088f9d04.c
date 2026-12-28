/* LBPMATCH module=EBOOT.BIN start=0x088f9d04 end=0x088f9d34 symbol=FUN_088f9d04 lang=c99 rodata=0x08baf9fc */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-5); exact match verified; names and types await human review. */

typedef struct EaseChild {
    char unk0[0x4];
} EaseChild;

typedef struct EaseOwner {
    char unk0[0x12c];
    EaseChild child;            /* 0x12c */
    char unk130[0x1a8 - 0x130];
    float target;               /* 0x1a8 */
    float last_target;          /* 0x1ac */
    float value;                /* 0x1b0 */
} EaseOwner;

extern void FUN_089104c4(float dt, EaseChild *child);

void FUN_088f9d04(EaseOwner *self, float dt)
{
    self->last_target = self->target;
    self->value = self->value + (self->target - self->value) * 0.4f;
    FUN_089104c4(dt, &self->child);
}
