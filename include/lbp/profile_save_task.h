#ifndef LBP_PROFILE_SAVE_TASK_H
#define LBP_PROFILE_SAVE_TASK_H

/* The profile-save object of the 0x08a4b5ac..0x08a4d3xx translation unit (C++ only) and the reference-counted
   task it hands to the task manager. Names are by what the code shows: the constructor FUN_08a4b78c formats six
   80-byte "memstick_profile/..." paths into the first 480 bytes; each of the five 356-byte functions
   (0x08a4bff4, 0x08a4c794, 0x08a4cf2c, 0x08a4d098, 0x08a4d204) makes one task for one of those paths. */

/* Reference-counted task; the count at +4 is changed under the global lock (DAT_08bef8f4), the object is released
   through vtable slot 2. */
struct ProfileSaveOwner;
struct ProfileEntry;

struct AsyncTask {
  virtual void v0();
  virtual void v1();
  virtual void destroy();   /* vtable slot 2 (+8): run when the count reaches zero */
  int refs;                 /* +4 */
  char unk_08[0x30];
  void (*callback)();       /* +0x38 */
  void *owner;              /* +0x3c */
};

/* Second kind of task (made by FUN_0883b1bc): the same count and release, with a flag word and the settings
   copied from the owner's entry. */
struct FileTask {
  virtual void v0();
  virtual void v1();
  virtual void destroy();   /* vtable slot 2 (+8) */
  int refs;                 /* +4 */
  char unk_08[0x20];
  int unk_28;
  int unk_2c;
  int unk_30;
  char unk_34[8];
  unsigned short flags;     /* +0x3c; the code sets 0x80, and 0x0c with it when unk_30 is set */
  char unk_3e[2];
  void (*callback)();       /* +0x40 */
  void *owner;             /* +0x44 */
  char unk_48[8];
  void (*onData)();        /* +0x50: two more callbacks, with their own owner */
  char unk_54[8];
  void (*onFinish)();      /* +0x5c */
  char unk_60[8];
  void *context;           /* +0x68 */
};

/* The record the owner points at (+0x1e4): words read when a FileTask is set up. */
struct ProfileEntry {
  char unk_00[0x20];
  int unk_20, unk_24;
  char unk_28[0xc];
  int unk_34, unk_38, unk_3c;
  char unk_40[0x14];
  int unk_54, unk_58;
};

/* The object the tasks belong to. */
struct ProfileSaveOwner {
  char path[6][80];    /* +0x000 base path; +0x050, +0x0a0, +0x0f0, +0x140, +0x190 per-type paths */
  int unk_1e0;
  ProfileEntry *entry; /* +0x1e4 */
  char unk_1e8;
  char unk_1e9[0x2f];
  int unk_218;
};

struct PathKey {      /* built by FUN_08a9b8a4 from a path; passed by address to FUN_08942958 */
  void *path;
  int tag;
};

extern "C" int FUN_08ad3088(void *lock);   /* lock the global mutex: its status result is not used */
extern "C" int FUN_08ad2810(void *lock);   /* unlock */
struct HeldLock { int unk; };
extern "C" HeldLock DAT_08bef8f4;
extern "C" void *DAT_08bedb18;   /* the task manager */

/* Counted handle to a task: copying takes a reference, destroying drops one. */
template <class T>
struct Counted {
  T *p;
  Counted() {}
  Counted(const Counted &o) {
    T *t = o.p;
    p = t;
    if (t) {
      FUN_08ad3088(&DAT_08bef8f4);
      t->refs++;
      FUN_08ad2810(&DAT_08bef8f4);
    }
  }
  ~Counted() {
    T *t = p;
    if (t) {
      FUN_08ad3088(&DAT_08bef8f4);
      int r = --t->refs;
      FUN_08ad2810(&DAT_08bef8f4);
      if (r == 0) t->destroy();
    }
  }
};
typedef Counted<AsyncTask> TaskRef;
typedef Counted<FileTask> FileTaskRef;

extern "C" void FUN_088ea950(TaskRef *out);                     /* makes a task */
extern "C" int FUN_08a9b8a4(PathKey *out, void *path);          /* returns the second word of the key */
extern "C" void FUN_08942958(AsyncTask *task, PathKey *key);
extern "C" void FUN_0892edf4(void *mgr, const TaskRef &task, int priority, int flags);
extern "C" void FUN_0883b1bc(FileTaskRef *out);                 /* makes a task */
extern "C" void FUN_089211a8(FileTask *task, PathKey *key);
extern "C" void FUN_0893773c(FileTaskRef *task);                /* submits it */

#endif
