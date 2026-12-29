#ifndef LBP_APP_FRAME_H
#define LBP_APP_FRAME_H

/* The App singleton (instance at 0x08bf34c8, built by 0x089ec8b4, destroyed by the atexit handler 0x089ec758)
   and the map it owns at +0x19c. Only the members the matched code touches are named. */

struct RefCounted;  /* released by FUN_088050b8 */

struct AppHeap {
  char pad_00[32];
  char lock[1]; /* +0x20 */
};

inline AppHeap *&sys_heap() { static AppHeap *heap; return heap; }

extern "C" int FUN_08ad3088(void *lock);   /* lock: returns a status no caller here reads */
extern "C" int FUN_08ad2810(void *lock);   /* unlock: returns a status no caller here reads */
extern "C" void FUN_08adbc24(AppHeap *heap, void *p, unsigned int size);
extern "C" void FUN_088050b8(RefCounted *obj);

struct AppNodeBase {
  int color;
  AppNodeBase *parent;
  AppNodeBase *left;
  AppNodeBase *right;
};

struct AppNode : AppNodeBase {
  unsigned int key;
  RefCounted *value; /* +0x14 */
};

struct AppMap;
extern "C" void FUN_0883c080(AppMap *map, AppNode *node); /* _M_erase, out of line */

/* std::map<unsigned, RefCounted *> style tree (24-byte nodes from the locked system heap). */
struct AppMap {
  int compare;
  AppNodeBase header;
  unsigned int count;

  /* The first level of _M_erase inlined: the recursion goes to the out-of-line copy. */
  inline void EraseTree(AppNode *x)
  {
    while (x != 0) {
      FUN_0883c080(this, static_cast<AppNode *>(x->right));
      AppNode *y = static_cast<AppNode *>(x->left);
      if (x->value != 0) {
        FUN_088050b8(x->value);
      }
      AppHeap *heap = sys_heap();
      FUN_08ad3088(heap->lock);
      FUN_08adbc24(heap, x, sizeof(AppNode));
      FUN_08ad2810(heap->lock);
      x = y;
    }
  }
  /* libstdc++ style accessors: _M_begin() reads the root through the base-node pointer, _M_root() writes it as a
     reference to a derived-node pointer. */
  AppNode *Begin() const { return static_cast<AppNode *>(header.parent); }
  AppNode *&Root() { return reinterpret_cast<AppNode *&>(header.parent); }
  inline void Clear()
  {
    EraseTree(Begin());
    header.left = &header;
    Root() = 0;
    header.right = &header;
    count = 0;
  }
  AppMap()
  {
    header.color = 0;
    Root() = 0;
    header.left = &header;
    header.right = &header;
    count = 0;
  }
  ~AppMap() { EraseTree(Begin()); }
};

extern "C" void FUN_0894a488(void *sub4);   /* constructor of the sub-object at +4: memset(this, 0, 148) */
extern "C" void FUN_0894a494(void *sub4);   /* destructor of the sub-object at +4 */
extern "C" void FUN_088b440c(void *sub9c);  /* constructor of the sub-object at +0x9c */
extern "C" void FUN_088b445c(void *sub9c);  /* destructor of the sub-object at +0x9c */
extern "C" void FUN_08a1b388(void *mode, int index, int a, int b, int c);
extern "C" void FUN_08a22ce8(void *rect, int x, int y, int w, int h);

struct AppSub4 {
  char unk[4];
  AppSub4() { FUN_0894a488(this); }
  ~AppSub4() { FUN_0894a494(this); }
};
struct AppSub9c {
  char unk[4];
  AppSub9c() { FUN_088b440c(this); }
  ~AppSub9c() { FUN_088b445c(this); }
};
/* Display mode record built from the mode table at 0x08bdc128 (stride 12); words 0 and 1 are the mode's size. */
struct AppDisplayMode {
  int width;                    /* +0x14c */
  int height;                   /* +0x150 */
  char unk_08[0x1c - 8];
  AppDisplayMode() { FUN_08a1b388(this, 0, 3, 3, 3); }
};
struct AppViewport {
  char unk[0x10];
  AppViewport(int x, int y, const AppDisplayMode &m) { FUN_08a22ce8(this, x, y, m.width, m.height); }
};

struct PathTarget;

struct App {
  unsigned char unk_00;         /* +0x000 */
  unsigned char unk_01;
  unsigned char unk_02;
  unsigned char flag_03;        /* +0x003: selects lock() or the try-lock in the frame update */
  AppSub4 sub4;                 /* +0x004 */
  char unk_08[0x98 - 8];
  int mainThreadId;             /* +0x098: sceKernelGetThreadId() at construction */
  AppSub9c sub9c;               /* +0x09c */
  char unk_a0[0x148 - 0xa0];
  int unk_148;                  /* +0x148 */
  AppDisplayMode mode;          /* +0x14c */
  AppViewport viewport;         /* +0x168 */
  void *unk_178;                /* +0x178: freed at the end */
  int unk_17c;                  /* +0x17c */
  float lastTime;               /* +0x180: milliseconds, previous frame */
  float time;                   /* +0x184: milliseconds, this frame */
  float dt;                     /* +0x188: milliseconds between the two (the real frame time) */
  int unk_18c;                  /* +0x18c */
  int unk_190;                  /* +0x190 */
  unsigned char fixedStep;      /* +0x194: 1 after construction */
  unsigned char unk_195;        /* +0x195..0x199 */
  unsigned char unk_196;
  unsigned char suspended;      /* +0x197: when set the frame update only sleeps */
  unsigned char unk_198;
  unsigned char unk_199;
  char unk_19a[2];
  AppMap map;                   /* +0x19c: tree header at +0x1a0, root +0x1a4, count +0x1b0 */
  struct PathTarget *unk_1b4;   /* +0x1b4: takes three paths (0x0883f838) */
  int region;                   /* +0x1b8 */
  App();
  ~App() { map.Clear(); }
};

#endif
