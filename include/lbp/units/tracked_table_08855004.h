#ifndef LBP_UNITS_TRACKED_TABLE_08855004_H
#define LBP_UNITS_TRACKED_TABLE_08855004_H

/* Part of the original source file whose code starts at 0x0884ccc8 (tu-022 of data/translation-units.json): the destructors of the
   request table that also keeps what it waits for (vtable 0x08baece8, second part at +72). */

#include "lbp/request_tree_owners.h"

extern "C" void FUN_08852d38(RequestIndex *, RbNode *);
extern "C" void FUN_088532c0(RequestIndex *, RbNode *);
extern "C" void FUN_088547f4(RequestIndex *, RbNode *);
extern "C" void FUN_0888f6b0(void *);

/* The table of lbp/request_table.h, as the base class its derived classes see. */
struct TableBase : Base_088794c4 {
    virtual ~TableBase();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    char unk_c8[460];
};

/* Messages by number; the eraser is out of line. */
struct NumberedMessages : RequestIndex {
    struct Node : RbNode { unsigned key; OwnedMessage message; unsigned unk_18; };
    ~NumberedMessages() {
        RbNode *p = header.parent;
        while (p) {
            FUN_08852d38(this, p->right);
            RbNode *left = p->left;
            static_cast<Node *>(p)->message.~OwnedMessage();
            freeTreeNode(p, sizeof(Node));
            p = left;
        }
    }
};
struct PairedMessages : RequestIndex {
    ~PairedMessages() { FUN_088532c0(this, header.parent); }
};
struct NestedMessages : RequestIndex {
    ~NestedMessages() { FUN_088547f4(this, header.parent); }
};

struct TableLock {
    int unk_00[2];
    ~TableLock() { FUN_0888f6b0(this); }
};

/* What a watcher owns (destructor 0x088545dc). */
struct Watched {
    ~Watched();
};

/* Two watchers wait for results, each with the messages it is still to send (vtable 0x08baed80, destructor 0x0885473c). */
struct Watcher {
    virtual ~Watcher() { delete watched; }
    int unk_04[2];
    Watched *watched;
    PairedMessages messages;
    int unk_28;
};

struct TrackedTable : TableBase {
    RequestHandle request;
    NumberedMessages messages;
    TableLock lock;
    Watcher first;
    NestedMessages nested;
    Watcher second;
    virtual ~TrackedTable();
};

/* 0x08855004 MATCH-PENDING: does not link yet, so nothing is measured */
/* 0x088551bc MATCH-PENDING: does not link yet, so nothing is measured */
TrackedTable::~TrackedTable() {}

#endif
