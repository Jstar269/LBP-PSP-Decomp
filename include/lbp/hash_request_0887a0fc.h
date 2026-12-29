#ifndef LBP_HASH_REQUEST_0887A0FC_H
#define LBP_HASH_REQUEST_0887A0FC_H

/* The object with the virtual table 0x08bb0858: a hash, two counted objects and a text. Constructor 0x0887a0fc, destructor 0x0887b660. */
#include "lbp/content_hash.h"

struct CountedObject_0887a0fc;
struct CountedVtable_0887a0fc { void *unk_00; void (*unk_04)(struct CountedObject_0887a0fc *); void (*unk_08)(struct CountedObject_0887a0fc *); };
struct CountedObject_0887a0fc { const struct CountedVtable_0887a0fc *vtable; int count; };

struct RequestPart_0887a0fc {
  int unk_00;
  int unk_04;   /* a struct CountedObject_0887a0fc *; see unk_1c */
  int unk_08;
};

struct HashRequest_0887a0fc {
  const void *vtable;
  int refs;
  struct ContentHash hash;
  int unk_1c;   /* a struct CountedObject_0887a0fc *: declared int, because the order of the zero stores in 0x0887a0fc needs one type for all of them */
  struct RequestPart_0887a0fc unk_20;
  int unk_2c;
  char text[128];
  int unk_b0;
};
extern const char DAT_08bb0858[];

#endif
