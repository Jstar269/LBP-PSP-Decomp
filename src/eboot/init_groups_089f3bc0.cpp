/* LBPMATCH module=EBOOT.BIN start=0x089f3bc0 end=0x089f3c4c symbol=FUN_089f3bc0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    void FUN_0899e41c(void *);
    void FUN_08a9c014(void *);
    extern char DAT_08bc2aa8[];
}
struct Group_089f3bc0 {
    int data[6];
    int first, second, third, reserved;
};
struct Owner_089f3bc0 {
    void *vt;
    char pad[32];
    int state;
    Group_089f3bc0 a, b;
    char gap[16];
    Group_089f3bc0 c, d;
    char tail[20];
    int last;
};
extern "C" void FUN_089f3bc0(Owner_089f3bc0 *self)
{
    FUN_0899e41c(self);
    self->vt = DAT_08bc2aa8;
    self->state = 0;
    FUN_08a9c014(self->a.data);
    self->a.first = 0;
    self->a.second = 0;
    self->a.third = 0;
    FUN_08a9c014(self->b.data);
    self->b.first = 0;
    self->b.second = 0;
    self->b.third = 0;
    FUN_08a9c014(self->c.data);
    self->c.first = 0;
    self->c.second = 0;
    self->c.third = 0;
    FUN_08a9c014(self->d.data);
    self->d.first = 0;
    self->d.second = 0;
    self->d.third = 0;
    self->d.reserved = 0;
    self->last = 0;
}
