/* LBPMATCH module=EBOOT.BIN start=0x089e4284 end=0x089e444c symbol=_ZN14Owner_089e4284C1EPv lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/aligned_pool.h"
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

extern "C" {
    void *FUN_08a9f058(unsigned, int, const char *, int);
    void FUN_08a9e11c(void *);
    void *FUN_089e27c4(unsigned, int, const char *, int);
    void FUN_089e27d0(void *);
    void *FUN_089e2cc8(unsigned, int, const char *, int);
    void FUN_089e2d8c(void *);
    void *FUN_089e2cbc(unsigned, int, const char *, int);
    void FUN_089e2d84(void *);
    void FUN_089e3040(ListLink *list);   /* the empty list */
}
struct Owner_089e4284;
extern Owner_089e4284 *DAT_08bf03d8;

/* The elements. The allocation labels of the three Pending types say IconCacheManager::PendingRequest. */
struct Item_089e444c;
struct Pending_089e2a38;
struct Pending_089e2908;
struct Pending_089e27d8;

/* A tree of the elements of the last pool, by address (0x089e3cb0 takes one out and frees its 24-byte node). */
struct Tree_089e4284 : TreeImpl<SystemHeapNodes> {
    Tree_089e4284() : TreeImpl<SystemHeapNodes>(SystemHeapNodes(), TreeCompare()) {}
};

struct InlineList_089e4284 : ListLink {
    InlineList_089e4284() { next = this; prev = this; }
};

struct List_089e4284 : ListLink {
    List_089e4284() { FUN_089e3040(this); }
};

/* The one owner registers itself. */
template <class T> struct Single_089e4284 {
    Single_089e4284() { DAT_08bf03d8 = static_cast<T *>(this); }
};

/* 0x089e444c empties the last four lists and puts the items back into their pool. */
struct Owner_089e4284 : Single_089e4284<Owner_089e4284> {
    AlignedPool<Item_089e444c> items;
    AlignedPool<Pending_089e2a38> pool_1c;
    AlignedPool<Pending_089e2908> pool_38;
    AlignedPool<Pending_089e27d8> pool_54;
    void *unk_70;
    Tree_089e4284 tree;
    InlineList_089e4284 list_8c;
    InlineList_089e4284 list_94;
    List_089e4284 list_9c;
    List_089e4284 list_a4;
    List_089e4284 list_ac;
    List_089e4284 list_b4;

    Owner_089e4284(void *owner);
};

Owner_089e4284::Owner_089e4284(void *owner)
    : items(FUN_08a9f058, FUN_08a9e11c),
      pool_1c(10, 16, FUN_089e27c4, FUN_089e27d0),
      pool_38(8, 16, FUN_089e2cc8, FUN_089e2d8c),
      pool_54(256, 4, FUN_089e2cbc, FUN_089e2d84),
      unk_70(owner)
{
}
