/* LBPMATCH module=EBOOT.BIN start=0x089139b4 end=0x08913a1c symbol=FUN_089139b4 lang=c++ cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" signed char DAT_08bef3d0;
extern "C" char DAT_08bef3d8[];
extern "C" void FUN_08913990(void *);
extern "C" void FUN_08913920();
static inline void *instance_089139b4()
{
    if (!DAT_08bef3d0 && __cxa_guard_acquire(&DAT_08bef3d0)) {
        FUN_08913990(DAT_08bef3d8);
        __cxa_guard_release(&DAT_08bef3d0);
        FUN_08b9ca80(FUN_08913920);
    }
    return DAT_08bef3d8;
}
extern "C" void *FUN_089139b4()
{
    return instance_089139b4();
}
