#ifndef LBP_RD4B_DAT08BF03B8_H
#define LBP_RD4B_DAT08BF03B8_H

#include "lbp/rd3b_list.h"
#include "lbp/shared_bool.h"

/* A record of the table at +0x38; the items of the stack at +0x10 point to one. */
struct Entry_08bf03b8 {
  char unk_00[12];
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

struct Stack_08bf03b8 {
  struct StackItem_08bf03b8 **items;
  short last;                          /* -1 when the stack is empty */
};

/* Pointers to records, with the index of the last one. */
struct EntryStack_08bf03b8 {
  struct Entry_08bf03b8 **entries;
  short current;                       /* -1 = none */
  short unk_06;
  SharedBool changed;
};

struct GroupSet_08bf03b8;
struct MessageHandle;

/* The object the global DAT_08bf03b8 points to, as far as these sources see it. The flag bytes at the end: +0x88 is
   cleared by FUN_089eaae0, +0x8b is read by FUN_08841634 and +0x8c is set by FUN_08989e18. */
struct Dat08bf03b8 {
#ifdef __cplusplus
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void onInput(struct Obj_08962884 *input);
  char pad_04[12];
#else
  char unk_00[0x10];
#endif
  struct Stack_08bf03b8 *stack;        /* +0x10 */
  struct MessageHandle *messages, *messages_end;
  int unk_1c[4];
  struct GroupSet_08bf03b8 *groups[3]; /* +0x2c */
  /* One member under two names: FUN_0896f8d0.c still reads entries and current directly. New sources use modes. */
  union {
    struct {
      struct Entry_08bf03b8 **entries; /* +0x38 */
      short current;                   /* +0x3c: index in entries, -1 = none */
    };
    struct EntryStack_08bf03b8 modes;
  };
  struct ListLink listeners[8];        /* +0x44: heads of lists of ListenerNode (ui_hub_0896f07c.h) */
  struct Obj_08962884 *unk_84;
  SharedBool unk_88;
  char unk_89[2];
  unsigned char unk_8b;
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
