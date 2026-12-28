/* LBPMATCH module=EBOOT.BIN start=0x0895afe0 end=0x0895b05c symbol=FUN_0895afe0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp5a), in the form that fits the notes of wip/FUN_0895afe0.c; not compared with the retail code yet; names and types await human review. */
struct Manager { char pad_00[0x54]; int unk_54; };
extern long long DAT_08befb90;           /* guard of the function-local static, 8 bytes in the C++ ABI */
extern struct Manager DAT_08befbb0;
extern int DAT_08befc04;                 /* DAT_08befbb0.unk_54 */
extern int FUN_08b8dfd8(long long *guard);   /* __cxa_guard_acquire */
extern void FUN_08b8e050(long long *guard);  /* __cxa_guard_release */
extern int FUN_08b9ca80(void (*fn)(void));   /* atexit */
extern void FUN_0895a8c4(struct Manager *self);
extern void FUN_0895af50(void);
extern int FUN_089593e8(int a, int b, int c);

static inline void init_manager(void)
{
  if (*(signed char *)&DAT_08befb90 == 0 && FUN_08b8dfd8(&DAT_08befb90)) {
    FUN_0895a8c4(&DAT_08befbb0);
    FUN_08b8e050(&DAT_08befb90);
    FUN_08b9ca80(FUN_0895af50);
  }
}

void FUN_0895afe0(int unused, int value)
{
  init_manager();
  FUN_089593e8(DAT_08befc04, value, 16);
}
// The guard is the 8-byte guard variable of a C++ local static whose first byte is read as a signed char, as the compiler itself does (same form as the EXACT 0x0895b184).
