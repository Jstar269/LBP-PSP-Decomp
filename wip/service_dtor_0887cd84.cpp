/* LBPMATCH module=EBOOT.BIN start=0x0887cd84 end=0x0887cf34 symbol=_ZN16Service_0887cd84D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"
#include "lbp/lock_member_0888b898.h"
#include "lbp/rbnode.h"
#include "lbp/sys_heap.h"

extern "C" void FUN_0888f6b0(void *);
extern "C" void FUN_0887cb6c(void *, void *);
extern "C" void FUN_08adbc24(SysHeap *, void *, unsigned);
extern "C" void FUN_08a9e0c4(void *);
extern SysHeap *DAT_08be84ac;
extern void *DAT_08bedba4;

struct RefSlot_0887cd84 {
    PostedRef *ptr;
    int unk_04;
    int unk_08;
    ~RefSlot_0887cd84() { releaseMessage(ptr); }
};

struct DynArray_0887cd84 {
    int unk_00;
    int unk_04;
    RefSlot_0887cd84 *data;
    ~DynArray_0887cd84() {
        if (data)
            delete[] data;
    }
};

struct Node_0887cd84 {
    void *left;
    void *right;
    Node_0887cd84 *next;
    void *key;
};

struct Tree_0887cd84 {
    int unk_00;
    Node_0887cd84 *head;
    Node_0887cd84 *begin;
    char pad_0c[0x1c];
    ~Tree_0887cd84() {
        Node_0887cd84 *cur = begin;
        while (cur) {
            FUN_0887cb6c(this, cur->key);
            Node_0887cd84 *next = cur->next;
            SysHeap *heap = DAT_08be84ac;
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, cur, 36);
            FUN_08ad2810(heap->lock);
            cur = next;
        }
    }
};

struct Lock_0887cd84 {
    char pad_00[0x18];
    ~Lock_0887cd84() { FUN_0888f6b0(this); }
};

struct Base_0887cd84 {
    char pad_00[0x14];
    ~Base_0887cd84() { DAT_08bedba4 = 0; }
};

struct Service_0887cd84 : Base_0887cd84 {
    DynArray_0887cd84 arr;
    char pad_20[0x0c];
    RefSlot_0887cd84 slots[4];
    Mem_0888b898 lock_5c;
    char pad_100[4];
    Mem_0888b898 lock_104;
    Tree_0887cd84 tree;
    Lock_0887cd84 lock_1d0;

    ~Service_0887cd84();
};

Service_0887cd84::~Service_0887cd84()
{
}
// NOT exact when read on 29 December 2026: 111 words for 108, 80 differ.
// near miss from lane ad1227-b05 (unreviewed)
