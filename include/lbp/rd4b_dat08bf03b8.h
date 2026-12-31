#ifndef LBP_RD4B_DAT08BF03B8_H
#define LBP_RD4B_DAT08BF03B8_H

#include "lbp/fixed_stack_0896a0e4.h"
#include "lbp/rd3b_list.h"
#include "lbp/shared_bool.h"

#ifdef __cplusplus
struct MessageHandle;
#endif

/* A record of the table at +0x38; the items of the stack at +0x10 point to one. */
struct Entry_08bf03b8 {
#ifdef __cplusplus
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void open(const MessageHandle &);
  virtual void close();
  virtual void cover();                /* another item comes on top */
  virtual void uncover();
  virtual void start();
  virtual void stop();
#else
  void *vtable;
#endif
  char unk_04[8];
  unsigned int kind;
  int unk_10, unk_14;
};

struct StackItem_08bf03b8 {
#ifdef __cplusplus
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual bool handle(void *event);
#else
  const void *vtable;
#endif
  int unk_04[3];
  struct Entry_08bf03b8 *entry;
};

struct Transition_0896b984;

struct Stack_08bf03b8 {
  struct StackItem_08bf03b8 **items;
  short last;                          /* -1 when the stack is empty */
  short capacity;
  SharedBool changed;
  struct Transition_0896b984 *transition;
#ifdef __cplusplus
  StackItem_08bf03b8 *current() { return items[last]; }
  void push(StackItem_08bf03b8 *item)
  {
    items[++last] = item;
    changed = true;
  }
  StackItem_08bf03b8 *pop()
  {
    StackItem_08bf03b8 *item = items[last--];
    changed = true;
    return item;
  }
#endif
};

#ifdef __cplusplus
/* An empty std::list as libstdc++ (GCC 4.0) builds it. */
struct NoAllocator_08bf03b8 {};
struct ListBase_08bf03b8 {
  struct Head : NoAllocator_08bf03b8 {
    ListLink node;
    Head(const NoAllocator_08bf03b8 &a) : NoAllocator_08bf03b8(a) {}
  } head;
  ListBase_08bf03b8(const NoAllocator_08bf03b8 &a) : head(a) { init(); }
  void init()
  {
    head.node.next = &head.node;
    head.node.prev = &head.node;
  }
};
struct List_08bf03b8 : ListBase_08bf03b8 {
  explicit List_08bf03b8(const NoAllocator_08bf03b8 &a = NoAllocator_08bf03b8()) : ListBase_08bf03b8(a) {}
};
/* A std::vector of message handles. */
struct Messages_08bf03b8 {
  MessageHandle *start;
  MessageHandle *finish;
  MessageHandle *end_of_storage;
  Messages_08bf03b8() : start(0), finish(0), end_of_storage(0) {}
};
#else
typedef struct ListLink List_08bf03b8;
#endif

/* The object the global DAT_08bf03b8 points to, as far as these sources see it; 0x08970770 constructs it. The flag bytes at
   the end: +0x88 is cleared by FUN_089eaae0, +0x8b is read by FUN_08841634 and +0x8c is set by FUN_08989e18. */
struct GroupSet_08bf03b8;
struct Dat08bf03b8 {
#ifdef __cplusplus
  Dat08bf03b8();
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void onInput(struct Obj_08962884 *input);
#else
  void *vtable;
#endif
  int unk_04;
  int unk_08;
  void *unk_0c;                        /* +0x0c: the 120-byte object of 0x0896a0e4 */
  struct Stack_08bf03b8 *stack;        /* +0x10 */
#ifdef __cplusplus
  Messages_08bf03b8 messages;
#else
  struct MessageHandle *messages[3];
#endif
  int unk_20[3];
  struct GroupSet_08bf03b8 *groups[3];
#ifdef __cplusplus
  FixedStack<Entry_08bf03b8 *> modes;
#else
  struct Entry_08bf03b8 **entries;     /* +0x38 */
  short current;                       /* +0x3c: index in entries, -1 = none */
  short capacity;
  SharedBool unk_40;
#endif
  List_08bf03b8 listeners[8];              /* +0x44 */
  struct Obj_08962884 *unk_84;
  SharedBool unk_88;
  SharedBool unk_89;
  SharedBool unk_8a;
  SharedBool unk_8b;
  SharedBool unk_8c;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Dat08bf03b8 *DAT_08bf03b8;
#ifdef __cplusplus
}
#endif

#endif
