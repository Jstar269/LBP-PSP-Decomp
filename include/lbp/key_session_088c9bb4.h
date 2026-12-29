#ifndef LBP_KEY_SESSION_088C9BB4_H
#define LBP_KEY_SESSION_088C9BB4_H
/* The mode object with the vtable 0x08bb3c98: lists and maps of references. EventQueueOwner
 * (lbp/event_queue_owner.h) is probably the same object: state, lists and flags stand at the same offsets (+0x60, +0x7c, +0x84,
 * +0x8c). */
#include "lbp/mode_base_088b2dd0.h"
#include "lbp/owning_list.h"

template <class Ref>
struct KeyedRef {
    unsigned key;
    Ref ref;
};
ERASE_INSTANCE(KeyedRef<MessageRef>, GameHeapNodes, FUN_088bc8d4);
ERASE_INSTANCE(KeyedRef<DeleteRef>, GameHeapNodes, FUN_088c9410);
ERASE_INSTANCE(KeyedRef<ObjRef>, SystemHeapNodes, FUN_0883c080);

struct KeySession_088c9bb4 : Base_088b2dd0 {
    virtual ~KeySession_088c9bb4();
    OwningMap<KeyedRef<ObjRef>, SystemHeapNodes> unk_14;
    ObjRef unk_2c[3];
    OwningList<ObjRef, GameHeapNodes> unk_38[2];
    OwningList<ObjRef, GameHeapNodes> unk_48[2];
    OwningList<ObjRef, GameHeapNodes> unk_58;
    int unk_60;
    OwningMap<KeyedRef<DeleteRef>, GameHeapNodes> unk_64;
    OwningList<DeleteRef, GameHeapNodes> unk_7c;
    OwningList<DeleteRef, GameHeapNodes> unk_84;
    int unk_8c;
    OwningMap<KeyedRef<MessageRef>, GameHeapNodes> unk_90;
    OwningList<MessageRef, GameHeapNodes> unk_a8;
    char unk_b0[20];
    MessageRef unk_c4;
    MessageRef unk_c8;
};
#endif
