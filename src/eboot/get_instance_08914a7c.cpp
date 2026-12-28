/* LBPMATCH module=EBOOT.BIN start=0x08914a7c end=0x08914ae4 symbol=FUN_08914a7c lang=c++ cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" signed char DAT_08bef440;
extern "C" char DAT_08bef450[];
extern "C" void FUN_08914814(void *);
extern "C" void FUN_08914718();
static inline void *instance_08914a7c()
{
    if (!DAT_08bef440 && __cxa_guard_acquire(&DAT_08bef440)) {
        FUN_08914814(DAT_08bef450);
        __cxa_guard_release(&DAT_08bef440);
        FUN_08b9ca80(FUN_08914718);
    }
    return DAT_08bef450;
}
extern "C" void *FUN_08914a7c()
{
    return instance_08914a7c();
}
