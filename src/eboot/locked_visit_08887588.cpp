/* LBPMATCH module=EBOOT.BIN start=0x08887588 end=0x08887608 symbol=FUN_08887588 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Lock_08887588 {
    int unk_00;
};
struct Obj_08887588 {
    char unk_00[12];
    Lock_08887588 lock;
    char unk_10[144];
    unsigned char held;
};
extern "C" void FUN_08ad3088(Lock_08887588 *);
extern "C" void FUN_08ad2810(Lock_08887588 *);
extern "C" void FUN_08ad20a4(Obj_08887588 *, Lock_08887588 *);

extern "C" void FUN_08887588(Obj_08887588 *self, bool locked)
{
    if (!locked) {
        FUN_08ad3088(&self->lock);
        self->held = 1;
    }
    FUN_08ad20a4(self, &self->lock);
    if (!locked) {
        self->held = 0;
        FUN_08ad2810(&self->lock);
    }
}
