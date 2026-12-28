/* LBPMATCH module=EBOOT.BIN start=0x08b8ceb8 end=0x08b8cf80 symbol=_Z21get_globals_init_oncev lang=c++ cc=gcc404x-O2 */
/* Library source: libstdc++ (GCC 4.0.4) libstdc++-v3/libsupc++/eh_globals.cc function get_globals_init_once(), preprocessed and cut down to this function: identified by its place in the library and of the same size as the retail function; not compared with the retail code yet.
   Copyright (C) 2001-2004 Free Software Foundation, Inc.; GPL-2.0-or-later with the exception in its notice; here under GPL-3.0-or-later. */
typedef struct { signed char done, started; } __gthread_once_t;

extern "C" {
extern int sceKernelCpuSuspendIntr(void);
extern int sceKernelDelayThread(unsigned);
extern void sceKernelCpuResumeIntr(int);
}

static inline int __gthread_once(__gthread_once_t *o, void (*f)(void))
{
  if (!o->done) {
    int k = sceKernelCpuSuspendIntr();
    if (++o->started == 1) { sceKernelCpuResumeIntr(k); f(); o->done = 1; }
    else { sceKernelCpuResumeIntr(k); while (!o->done) sceKernelDelayThread(100); }
  }
  return 0;
}
extern int use_thread_key;
void
get_globals_init ();
void
get_globals_init_once ()
{
  static __gthread_once_t once = {0, 0};
  if (__gthread_once (&once, get_globals_init) != 0
      || use_thread_key < 0)
    use_thread_key = 0;
}
