/* LBPMATCH module=EBOOT.BIN start=0x08a3dfac end=0x08a3e0b8 symbol=FUN_08a3dfac lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Swing_08a3dfac {
    char unk_000[600];
    int state;
    float angle;
    float speed;
    float held;
};
extern void FUN_08a72930(float step, struct Swing_08a3dfac *self);

void FUN_08a3dfac(struct Swing_08a3dfac *self, float step)
{
    FUN_08a72930(step, self);
    if (self->state <= 0)
        return;
    if (self->state == 1) {
        self->angle += step * self->speed;
        if (self->angle >= 1.57079637f) {
            self->angle = 1.57079637f;
            self->state = 2;
            self->held = 0.0f;
        }
    } else if (self->state == 2) {
        self->held += step;
        if (self->held > 0.2f)
            self->state = 3;
    } else if (self->state == 3) {
        self->angle -= step * self->speed;
        if (self->angle <= 0.0f) {
            self->state = 0;
            self->angle = 0.0f;
        }
    }
}
