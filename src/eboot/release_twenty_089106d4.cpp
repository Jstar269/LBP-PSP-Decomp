/* LBPMATCH module=EBOOT.BIN start=0x089106d4 end=0x0891074c symbol=FUN_089106d4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" char DAT_08bb60e8;
extern "C" void FUN_08a9e0cc(void *);
struct V_089106d4 { virtual void unused(); virtual void release(); };
struct Obj_089106d4 { void *vtable; char unk_04[8]; V_089106d4 *items[20]; };
extern "C" void FUN_089106d4(Obj_089106d4 *self)
{
    self->vtable = &DAT_08bb60e8;
    for (int i = 0; i < 20; i++) {
        V_089106d4 *v = self->items[i];
        if (v) {
            v->release();
            self->items[i] = 0;
        }
    }
    FUN_08a9e0cc(self);
}
