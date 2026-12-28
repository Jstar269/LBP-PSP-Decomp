/* LBPMATCH module=EBOOT.BIN start=0x0891585c end=0x08915a18 symbol=FUN_0891585c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-30hz-readers, Sonnet 5.5); exact match verified; names and types await human review. */
typedef struct Handle { int pad0; int pad1; int id; } Handle;
typedef struct AudioSeq { char pad[0x30]; int owner; int state; int unk_38; int unk_3c; int volume; int f44; int f48; int f4c; } AudioSeq;
typedef struct Engine { int pad; } Engine;

extern void FUN_08913d74(AudioSeq *self);
extern void FUN_0891576c(AudioSeq *self);
extern Engine *FUN_0891a58c(void);
extern void FUN_08918e8c(Engine *e, int passes);
extern void FUN_0891bd70(Engine *e);
extern void FUN_0891baf4(Engine *e);
extern Handle *FUN_08918d48(void);
extern int FUN_08918980(Handle *h);
extern void FUN_08ac98dc(int a, int b, int c);
extern int FUN_08acf958(int a);
extern void FUN_08ad03c0(int a, int b);
extern void FUN_08918928(int a);
extern int FUN_0891c8d0(void);
extern int FUN_08ac980c(int a);
extern void FUN_08914ae4(AudioSeq *self, int a, int b, int c, int d);

void FUN_0891585c(AudioSeq *self, int passes)
{
    int v;

    FUN_08913d74(self);
    FUN_0891576c(self);
    FUN_08918e8c(FUN_0891a58c(), passes);
    FUN_0891bd70(FUN_0891a58c());
    FUN_0891baf4(FUN_0891a58c());
    switch (self->state) {
    case 3:
        FUN_08ac98dc(FUN_08918d48()->id, (unsigned)FUN_08918980(FUN_08918d48()) >> 2, 0);
        self->state = 5;
        break;
    case 4:
        FUN_08ac98dc(FUN_08918d48()->id, FUN_08918980(FUN_08918d48()), 0);
        self->state = 1;
        break;
    case 6:
        v = FUN_08acf958(1);
        self->volume = v;
        if (v > 0) {
            v -= 20;
            if (v < 0)
                v = 0;
            self->volume = v;
            FUN_08ad03c0(1, v);
            return;
        }
        if (v != 0)
            return;
        FUN_08918928(self->owner);
        self->state = 7;
        break;
    case 7:
        if (FUN_0891c8d0())
            return;
        if (FUN_08ac980c(FUN_08918d48()->id))
            return;
        self->state = 0;
        if (self->f48 == 0)
            return;
        FUN_08914ae4(self, self->f44, self->f48, 0, self->f4c);
        self->f4c = 0x400;
        self->f44 = 0;
        self->f48 = 0;
        return;
    default:
        return;
    }
}
