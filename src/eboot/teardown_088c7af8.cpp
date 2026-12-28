/* LBPMATCH module=EBOOT.BIN start=0x088c7af8 end=0x088c7cb8 symbol=FUN_088c7af8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"
#include "lbp/std_tree.h"

struct PtrNode_088c7af8 {
    PtrNode_088c7af8 *next;
    PtrNode_088c7af8 *prev;
    void *ptr;
};

struct PtrList_088c7af8 {
    PtrNode_088c7af8 *next;
    PtrNode_088c7af8 *prev;
};

struct Obj_088c7af8 {
    char pad_00[0x48];
    PtrList_088c7af8 lists_48[2];
    PtrList_088c7af8 list_58;
    char pad_60[0x64];
    LockedRef *slot_c4;
    LockedRef *slot_c8;
    LockedDeleteRef *obj_cc;
};

extern void *DAT_08bf03b8;
extern void *DAT_08bee6b8;

extern "C" {
    void FUN_088050b8(void *);
    void FUN_088c2c70();
    void FUN_0896f07c(void *, int, void *);
    void FUN_08a2d0d0(void *);
}

static inline void clearPtrList(PtrList_088c7af8 &list)
{
    PtrNode_088c7af8 *cur = list.next;
    PtrNode_088c7af8 *end = reinterpret_cast<PtrNode_088c7af8 *>(&list);
    while (cur != end) {
        PtrNode_088c7af8 *next = cur->next;
        if (cur->ptr)
            FUN_088050b8(cur->ptr);
        FUN_08adbc24(game_heap(), cur, sizeof(PtrNode_088c7af8));
        cur = next;
    }
    list.next = end;
    list.prev = end;
}

static inline void clearMessageSlot(LockedRef *&slot)
{
    LockedRef *old = slot;
    slot = 0;
    releaseMessage(old);
}

extern "C" void FUN_088c7af8(Obj_088c7af8 *self)
{
    for (int i = 0; i < 2; ++i)
        clearPtrList(self->lists_48[i]);
    clearPtrList(self->list_58);
    clearMessageSlot(self->slot_c4);
    clearMessageSlot(self->slot_c8);
    FUN_088c2c70();
    if (self->obj_cc) {
        FUN_0896f07c(DAT_08bf03b8, 5, self->obj_cc);
        delete self->obj_cc;
        self->obj_cc = 0;
    }
    FUN_08a2d0d0(DAT_08bee6b8);
}
