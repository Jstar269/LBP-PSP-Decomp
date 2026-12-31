#ifndef LBP_PAGE_088F7950_H
#define LBP_PAGE_088F7950_H
/* A page of the screen behind DAT_08beee0c, and what it shows. */
#include "lbp/shared_bool.h"

/* One for each page: what FUN_088d76fc makes the page from, and where the pages around it are. */
struct PageTarget_088f7950 {
    int kind;
    unsigned short from;        /* the page this one was opened from */
    unsigned short to;          /* the page that went back to this one last, 0xffff for none */
    unsigned short left;        /* +0x08: the pages the stick goes to */
    unsigned short right;
    unsigned short unk_0c;
    unsigned short unk_0e;      /* its place in SelectionManager.slots, 0xffff for none */
    unsigned short record;      /* +0x10: index into SelectionManager.entries */
    unsigned short slot;        /* +0x12: the number of the screen that opens when the page is entered */
    unsigned short selected;    /* +0x14: the number of the screen that shows the selected item */
    unsigned short unk_16;
};

struct Page_088f7950 {
#ifdef __cplusplus
    virtual ~Page_088f7950();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
#else
    void *vtable;
#endif
    int kind;
    int unk_08;
    unsigned flags;
    int unk_10;
    int slot;
    struct PageTarget_088f7950 *target;
    struct Page_088f7950 *previous;
    SharedBool shown;           /* +0x20: shown_slot is open */
    int shown_slot;
};

/* The page that 0x088dfd1c makes (page kind 6). */
struct Page_088dfd1c {
    struct Page_088f7950 page;
    SharedBool entered;         /* +0x28 */
};
#endif
