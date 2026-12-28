/* LBPMATCH module=EBOOT.BIN start=0x0889ec90 end=0x0889ecf8 symbol=FUN_0889ec90 lang=c++ cc=gcc171-Os */
/* Clone of src/eboot/get_instance_089139b4.cpp (lbpclone.py tag h1): addresses substituted; exact match verified; names and types await human review. */
extern "C" int __cxa_guard_acquire(void *);
extern "C" void __cxa_guard_release(void *);
extern "C" void FUN_08b9ca80(void (*)());
extern "C" signed char DAT_08bee308;
extern "C" char DAT_08bee32c[];
extern "C" void FUN_0889ebc4(void *);
extern "C" void FUN_0889e088();
static inline void *instance_0889ec90()
{
    if (!DAT_08bee308 && __cxa_guard_acquire(&DAT_08bee308)) {
        FUN_0889ebc4(DAT_08bee32c);
        __cxa_guard_release(&DAT_08bee308);
        FUN_08b9ca80(FUN_0889e088);
    }
    return DAT_08bee32c;
}
extern "C" void *FUN_0889ec90()
{
    return instance_0889ec90();
}
