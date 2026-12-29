#ifndef LBP_GNU_GTHR_H
#define LBP_GNU_GTHR_H

/* The thread layer that GCC's runtime includes as gthr-default.h. This one is the project's own reconstruction, not GCC's
   text: the retail functions show which kernel calls it makes, but not its names or how it was written. A lock is held by
   keeping the interrupts off; there are no thread-specific values. */

#ifdef __cplusplus
extern "C" {
#endif
extern int sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(int);
extern int sceKernelDelayThread(unsigned);
extern int sceKernelLockMutex(int, int, unsigned *);
#ifdef __cplusplus
}
#endif

typedef struct { signed char done, started; } __gthread_once_t;
typedef int __gthread_mutex_t;
typedef int __gthread_key_t;
typedef struct __gthread_recursive_mutex { int id; struct __gthread_recursive_mutex *next; } __gthread_recursive_mutex_t;

static __inline__ int __gthread_active_p(void) { return 1; }

static __inline__ __attribute__ ((always_inline)) int __gthread_once(__gthread_once_t *o, void (*f)(void))
{
  if (!o->done) {
    int k = sceKernelCpuSuspendIntr();
    if (++o->started == 1) { sceKernelCpuResumeIntr(k); f(); o->done = 1; }
    else { sceKernelCpuResumeIntr(k); while (!o->done) sceKernelDelayThread(100); }
  }
  return 0;
}

static __inline__ int __gthread_mutex_lock(__gthread_mutex_t *m) { *m = sceKernelCpuSuspendIntr(); return 0; }
static __inline__ int __gthread_mutex_unlock(__gthread_mutex_t *m) { sceKernelCpuResumeIntr(*m); return 0; }

static __inline__ int __gthread_recursive_mutex_lock(__gthread_recursive_mutex_t *m) { return sceKernelLockMutex(m->id, 1, 0); }

static __inline__ void *__gthread_getspecific(__gthread_key_t k) { return 0; }
static __inline__ int __gthread_setspecific(__gthread_key_t k, const void *p) { return -1; }

#endif
