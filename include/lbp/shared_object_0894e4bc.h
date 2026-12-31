#ifndef LBP_SHARED_OBJECT_0894E4BC_H
#define LBP_SHARED_OBJECT_0894E4BC_H
/* Objects that are kept once per key (0x08903a50 computes it): each knows its followers under their own keys. */
#include "lbp/message_ref_map_0893843c.h"

struct SharedObject_0894e4bc;
extern "C" {
    unsigned FUN_08903a50(SharedObject_0894e4bc *object);
    RbNode *FUN_088b6320(RbTree *, const unsigned &key);
    RbNode *FUN_088b6828(RbTree *, const unsigned &key);
    InsertResult FUN_088b7874(RbTree *, const MessageMapEntry<SharedObject_0894e4bc> &);
}
struct SharedObject_0894e4bc : LockedRef {
    char unk_08[8];
    MessageMap<SharedObject_0894e4bc, FUN_088b6828, FUN_088b7874> followers;
};
typedef MessagePtr<SharedObject_0894e4bc> SharedObjectRef;

struct SharedObjectOwner {
    char unk_00[48];
    MessageMap<SharedObject_0894e4bc, FUN_088b6320, FUN_088b7874> objects;
};
#endif
