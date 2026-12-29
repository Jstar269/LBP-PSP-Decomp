#ifndef LBP_THREE_LISTS_08996CF8_H
#define LBP_THREE_LISTS_08996CF8_H
/* An object with three lists of texts, each with two counted references (destructors 0x08996cf8, 0x08996e70). */
#include "lbp/rd3b_list.h"
#include "lbp/game_heap.h"
#include "lbp/target_ids.h"

struct ResourceSlot;
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);
extern "C" void FUN_08974bfc(void *self);
extern void *DAT_08bc0068[];

/* A text and two counted references. */
struct Entry_08996cf8 {
    Text text;
    Ref_088050b8 unk_18;
    Ref_088050b8 unk_1c;

    Entry_08996cf8(const TextView &name, const ResourceSlot &resource);
    Entry_08996cf8(const Entry_08996cf8 &other);     /* 0x08997164 */
};
struct EntryNode_08996cf8 : ListLink {
    Entry_08996cf8 entry;
};
struct EntryList_08996cf8 {
    ListLink head;
    ~EntryList_08996cf8()
    {
        EntryNode_08996cf8 *last = static_cast<EntryNode_08996cf8 *>(&head);
        EntryNode_08996cf8 *node = static_cast<EntryNode_08996cf8 *>(last->next);
        while (node != last) {
            EntryNode_08996cf8 *done = node;
            node = static_cast<EntryNode_08996cf8 *>(node->next);
            done->entry.~Entry_08996cf8();
            FUN_08adbc24(game_heap(), done, sizeof(EntryNode_08996cf8));
        }
    }
};
struct ThreeListsBase_08996cf8 {
    void **vtable;
    char unk_04[0x20];
    ~ThreeListsBase_08996cf8() { FUN_08974bfc(this); }
};
struct ThreeLists_08996cf8 : ThreeListsBase_08996cf8 {
    EntryList_08996cf8 unk_24;
    EntryList_08996cf8 unk_2c;
    EntryList_08996cf8 unk_34;
    ~ThreeLists_08996cf8() { vtable = DAT_08bc0068; }
};
#endif
