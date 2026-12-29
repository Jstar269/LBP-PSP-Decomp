/* LBPMATCH module=EBOOT.BIN start=0x08a7f43c end=0x08a7f478 symbol=FUN_08a7f43c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Timed_08a7f43c {
    char unk_00[624];
    float time;
};
extern void FUN_08a72930(float dt, struct Timed_08a7f43c *self);

void FUN_08a7f43c(float dt, struct Timed_08a7f43c *self)
{
    FUN_08a72930(dt, self);
    self->time = self->time + dt;
}
