/* LBPMATCH module=EBOOT.BIN start=0x08a5be20 end=0x08a5be84 symbol=FUN_08a5be20 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
struct Object_08a5be20;
extern Object_08a5be20 *DAT_08bf6c54, *DAT_08bf6c5c;
extern "C" void FUN_08a348ac(Object_08a5be20 *, float);
extern "C" void FUN_08a5b95c(Object_08a5be20 *, float);

extern "C" void FUN_08a5be20(Object_08a5be20 *self, float dt)
{
    FUN_08a348ac(self, dt);
    if (self == DAT_08bf6c54 && self == DAT_08bf6c5c)
        FUN_08a5b95c(self, dt);
}
