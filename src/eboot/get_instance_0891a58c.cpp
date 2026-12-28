/* LBPMATCH module=EBOOT.BIN start=0x0891a58c end=0x0891a5f4 symbol=FUN_0891a58c lang=c++ cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" signed char DAT_08bef530;
extern "C" char DAT_08bef538[];
extern "C" void FUN_0891a4f4(void *);
extern "C" void FUN_0891a6c0();
static inline void *instance_0891a58c()
{
    if (!DAT_08bef530 && __cxa_guard_acquire(&DAT_08bef530)) {
        FUN_0891a4f4(DAT_08bef538);
        __cxa_guard_release(&DAT_08bef530);
        FUN_08b9ca80(FUN_0891a6c0);
    }
    return DAT_08bef538;
}
extern "C" void *FUN_0891a58c()
{
    return instance_0891a58c();
}
