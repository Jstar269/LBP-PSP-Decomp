#ifndef LBP_HELD_ENTRY_08919328_H
#define LBP_HELD_ENTRY_08919328_H
#include "lbp/shared_bool.h"
#include "lbp/vector_types.h"

/* An entry of the list that FUN_08919200 takes it from, and the object that holds it. */
struct HeldEntry_08919328;
struct EntryHolder_08919328 {
  char unk_00[0xb4];
  struct HeldEntry_08919328 *entry;
};
struct HeldEntry_08919328 {
  int variant;
  char unk_04[12];
  union { V4 position __attribute__((packed)); float xyz[4]; };
  SharedBool active;
  unsigned char flag;
  char unk_22[2];
  int kind;
  float level;
  struct EntryHolder_08919328 *holder;
  char unk_30[8];
  int handle;               /* -1: none */
#ifdef __cplusplus
  ~HeldEntry_08919328();
#endif
};
struct EntryKey_08919328 { struct HeldEntry_08919328 *ptr; };
#ifdef __cplusplus
extern "C" {
#endif
extern void FUN_08916ffc(int handle);
extern void FUN_08919200(struct ListNode *head, struct HeldEntry_08919328 **key);
extern void FUN_0891bde0(struct HeldEntry_08919328 *);
extern void FUN_08a9e0cc(struct HeldEntry_08919328 *);
#ifdef __cplusplus
}
inline HeldEntry_08919328::~HeldEntry_08919328() { FUN_0891bde0(this); }
#endif

#endif
