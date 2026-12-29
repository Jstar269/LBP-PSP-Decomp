#ifndef LBP_COUNTED_OBJECT_08978658_H
#define LBP_COUNTED_OBJECT_08978658_H

/* Objects that a plain count keeps, and the pointer that holds one: the last pointer destroys the object and frees its block. */
extern "C" void FUN_08adb8a4(void *block);

struct CountedObject_08978658 {
  virtual void destroy();
  int count;
};

template <class T>
struct CountedPtr {
  T *p;

  CountedPtr() : p(0) {}
  CountedPtr(const CountedPtr &other) : p(other.p) { if (p) ++p->count; }
  ~CountedPtr() { release(p); }
  void reset()
  {
    CountedObject_08978658 *old = p;
    p = 0;
    release(old);
  }
  static void release(CountedObject_08978658 *old)
  {
    if (old && --old->count == 0) {
      old->destroy();
      FUN_08adb8a4(old);
    }
  }
};

#endif
