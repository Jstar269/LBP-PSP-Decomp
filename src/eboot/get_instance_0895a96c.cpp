/* LBPMATCH module=EBOOT.BIN start=0x0895a96c end=0x0895a9d4 symbol=FUN_0895a96c lang=c++ cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" signed char DAT_08befb90;
extern "C" char DAT_08befbb0[];
extern "C" void FUN_0895a8c4(void *);
extern "C" void FUN_0895af50();
static inline void *instance_0895a96c()
{
    if (!DAT_08befb90 && __cxa_guard_acquire(&DAT_08befb90)) {
        FUN_0895a8c4(DAT_08befbb0);
        __cxa_guard_release(&DAT_08befb90);
        FUN_08b9ca80(FUN_0895af50);
    }
    return DAT_08befbb0;
}
extern "C" void *FUN_0895a96c()
{
    return instance_0895a96c();
}
