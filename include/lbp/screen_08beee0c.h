#ifndef LBP_SCREEN_08BEEE0C_H
#define LBP_SCREEN_08BEEE0C_H

/* The object behind DAT_08beee0c (constructed over the class of 0x088b2df4, destroyed at 0x088ec228) and the pages it
   keeps. Members without a known meaning are named by their offset. */
#include "lbp/page_stack_088e61fc.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd3b_list.h"
#include "lbp/shared_bool.h"

/* A map from a number to a counted reference. */
struct RefMap_088ebf44 {
    struct RbTree tree;
};

/* The item numbers a list still has to load, and how far it is. */
struct ItemIdList {
    unsigned count;
    unsigned index;
    const unsigned *ids;
    SharedBool done;
    char unk_0d[3];
};
struct TransferQueue_088f862c {
    struct ListLink listed;                 /* items that the page lists (0x088f8e30) */
    struct ListLink pending;                /* items to be transferred */
    struct ListLink unk_10;
    struct ListLink keys;                   /* items by their 20-byte key (0x088f7fc8) */
    char *work_a;                           /* the buffers a batch of items is packed in */
    char *work_b;
    char *packed;
    int packed_size;
    int waiting;                            /* +0x30 */
    SharedBool unk_34;
    char unk_35[3];
#ifdef __cplusplus
    TransferQueue_088f862c();
#endif
};

struct Ref_088ebf44;
struct RcObj_088ebf44;
struct SelectionItem;
typedef void (*ScreenCallback)(void);

/* What the screen waits for (0x088e9b74); only the numbers are known. */
enum ScreenState {
    SCREEN_STATE_0, SCREEN_STATE_1, SCREEN_STATE_2, SCREEN_STATE_3, SCREEN_STATE_4,
    SCREEN_STATE_5, SCREEN_STATE_6, SCREEN_STATE_7, SCREEN_STATE_8
};

/* Three pointers of an array that grows, or none. */
struct PointerArray_088ebf44 {
    void **begin;
    void **end;
    void **limit;
#ifdef __cplusplus
    void init()
    {
        begin = 0;
        end = 0;
        limit = 0;
    }
#endif
};

struct Screen_088ebf44 {
    void *vtable;
    char unk_04[16];
    struct PageStack pages;                /* +0x14 */
    void *unk_34;
    struct Ref_088ebf44 *unk_38;
    struct Ref_088ebf44 *unk_3c;
    struct RcObj_088ebf44 *messages;        /* +0x40: the owner of the screens' message queue */
    int mode;                               /* +0x44 */
    int unk_48;
    enum ScreenState unk_4c;                /* what the screen waits for */
    int unk_50, unk_54;
    int unk_58;                             /* the position 0x088e720c goes on from */
    struct SelectionItem *unk_5c;           /* lbp/selection_manager.h */
    int unk_60, unk_64;
    unsigned unk_68;
    unsigned int next;                      /* +0x6c: next entry of queue */
    int delay;                              /* +0x70 */
    int list;                               /* +0x74: the list that loads: index into lists */
    int item_list;                          /* +0x78: the list of item_id */
    unsigned item_id;
    struct ItemIdList lists[2];             /* +0x80 */
    ScreenCallback unk_a0, unk_a4, unk_a8, unk_ac, unk_b0, unk_b4, unk_b8;     /* +0xa0: each is called once, then cleared */
    void *unk_bc;
    struct SelectionItem *unk_c0;
    struct ListLink items;                  /* +0xc4 */
    unsigned short *text;                   /* +0xcc: the text typed last */
    union {
        unsigned int flags;                 /* +0xd0 */
        struct {
            SharedBool unk_d0_0 : 1;
            SharedBool unk_d0_1 : 1;
            SharedBool unk_d0_2 : 1;
            SharedBool unk_d0_3 : 1;
            unsigned int unk_d0_4 : 2;
            unsigned int unk_d0_6 : 1;
            unsigned int unk_d0_7 : 1;
            SharedBool unk_d0_8 : 1;
            unsigned int unk_d0_9 : 2;
            SharedBool unk_d0_11 : 1;
            unsigned int unk_d0_12 : 1;
            SharedBool unk_d0_13 : 1;
            SharedBool unk_d0_14 : 1;
            unsigned int unk_d0_15 : 1;
            SharedBool unk_d0_16 : 1;
            SharedBool unk_d0_17 : 1;
            SharedBool unk_d0_18 : 1;
            unsigned int unk_d0_19 : 1;
            SharedBool unk_d0_20 : 1;
            SharedBool unk_d0_21 : 1;
            SharedBool unk_d0_22 : 1;
            SharedBool unk_d0_23 : 1;
            SharedBool unk_d0_24 : 1;
            SharedBool unk_d0_25 : 1;
            SharedBool unk_d0_26 : 1;
            SharedBool unk_d0_27 : 1;
            SharedBool pending : 1;                 /* bit 28 */
            SharedBool queued : 1;                  /* bit 29 */
            unsigned int unk_d0_30 : 2;
        };
    };
    ScreenCallback unk_d4;
    int unk_d8;
    struct SelectionItem *unk_dc;           /* the item that unk_d4 is called for */
    struct RefMap_088ebf44 map_e0;
    struct TransferQueue_088f862c transfers;    /* +0xf8 */
    struct ListLink list_130;
    struct ListLink list_138;               /* 20-byte keys, in nodes of 28 bytes */
    int queue[81];                          /* +0x140 */
    unsigned int queue_count;               /* +0x284 */
    int unk_288;
    struct PointerArray_088ebf44 unk_28c;
    int adhoc_menu;                         /* +0x298 */
    struct SelectionItem *unk_29c;
    SharedBool unk_2a0;
    int unk_2a4;
    int exception_type;                     /* +0x2a8: the highest one so far */
    int adhoc_mode;                         /* +0x2ac */
    int player;                             /* +0x2b0: a client of the network game or -1 */
    SharedBool unk_2b4;
    struct Ref_088ebf44 *unk_2b8;
    struct Ref_088ebf44 *unk_2bc;
    int memory_block;

#ifdef __cplusplus
    bool busy() const { return unk_d0_1 || unk_d0_2 || unk_d0_3; }
    PageStack *pageStack() { return &pages; }
    /* The page on top of the stack, or none. */
    Page_088f7950 *topPage() { return pages.top(); }
    /* The page shown, or none; also answers without a screen. */
    Page_088f7950 *shown()
    {
        bool exists = this != 0;
        if (!exists || pages.open.start == pages.open.finish)
            return 0;
        return pages.open.finish[-1];
    }
    void setText(const unsigned short *from)
    {
        delete[] text;
        const unsigned short *end = from;
        while (*end)
            ++end;
        unsigned short *to = new unsigned short[end - from + 1];
        text = to;
        while (*from)
            *to++ = *from++;
        *to = 0;
    }
    /* Calls a callback once. */
    static void call(ScreenCallback &slot)
    {
        ScreenCallback callback = slot;
        if (callback) {
            slot = 0;
            callback();
        }
    }
#endif
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Screen_088ebf44 *DAT_08beee0c;
/* The page shown, or none. */
struct Page_088f7950 *FUN_088d7f9c(void);
#ifdef __cplusplus
}
#endif

#endif
