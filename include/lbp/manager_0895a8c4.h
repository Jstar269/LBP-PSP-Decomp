#ifndef LBP_MANAGER_0895A8C4_H
#define LBP_MANAGER_0895A8C4_H

/* The object at 0x08befbb0: a static local of the function that returns it. GCC's own code for that is written out here (the
   guard's first byte, __cxa_guard_acquire and _release, atexit), because the object and its guard have fixed addresses. */
struct Manager_0895a8c4 { char unk_00[0x54]; int unk_54; };
extern long long DAT_08befb90;                      /* the guard */
extern struct Manager_0895a8c4 DAT_08befbb0;
extern int __cxa_guard_acquire(long long *guard);
extern void __cxa_guard_release(long long *guard);
extern int FUN_08b9ca80(void (*fn)(void));          /* atexit */
extern void FUN_0895a8c4(struct Manager_0895a8c4 *self);
extern void FUN_0895af50(void);

static inline void init_manager(void)
{
  if (*(signed char *)&DAT_08befb90 == 0 && __cxa_guard_acquire(&DAT_08befb90)) {
    FUN_0895a8c4(&DAT_08befbb0);
    __cxa_guard_release(&DAT_08befb90);
    FUN_08b9ca80(FUN_0895af50);
  }
}

#endif
