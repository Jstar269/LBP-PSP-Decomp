/* LBPMATCH module=EBOOT.BIN start=0x088f14a4 end=0x088f1718 symbol=FUN_088f14a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (22 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Register choice of file and the constant 2, the two insertion results' stack slots, and the store order of the request.
// Ruled out: every order of the three request stores, constructor forms, insertion helpers.
/* Asks for a file of the current item. */
#include "lbp/item_file_tasks_088efd48.h"

struct Transfer_088f14a4;

struct TransferEntry_088f14a4 {
    ItemTask *task;
    Transfer_088f14a4 *transfer;

    TransferEntry_088f14a4(ItemTask *key, Transfer_088f14a4 *value) : task(key), transfer(value) {}
};

struct Transfer_088f14a4 {
    int unk_00[4];

    Transfer_088f14a4();
};

/* What an insertion into the map of transfers gives back. */
struct TransferIter_088f14a4 {
    RbNode *node;

    TransferIter_088f14a4(RbNode *at) : node(at) {}
};

struct TransferInsert_088f14a4 {
    TransferIter_088f14a4 first;
    bool second;

    TransferInsert_088f14a4(TransferIter_088f14a4 at, bool inserted) : first(at), second(inserted) {}
};

extern "C" {
    extern RbTree DAT_08beedf4;
    TransferInsert_088f14a4 FUN_088e7c2c(RbTree *tree, const TransferEntry_088f14a4 &value);
    void FUN_0894f62c(Transfer_088f14a4 *transfer);
    void FUN_088efd48(), FUN_088f2948(), FUN_088e8108(), FUN_088e7658();
}

inline Transfer_088f14a4::Transfer_088f14a4() { FUN_0894f62c(this); }

inline TransferInsert_088f14a4 addTransfer(const TransferEntry_088f14a4 &value) { return FUN_088e7c2c(&DAT_08beedf4, value); }

extern "C" void FUN_088f14a4(SelectionEditor *self, Text *file, int name)
{
    self->unk_4c = 2;
    FUN_08aaa9a0(file);
    int kind = FUN_089ea5c8(name);
    ItemTaskRef task;
    makeTask(&task);
    if (!task.p)
        return;
    if (kind == 0 || kind == 2) {
        task.p->callback = FUN_088efd48;
        task.p->flags |= 8;
    } else {
        task.p->callback = FUN_088f2948;
        if (kind == 1) {
            Transfer_088f14a4 *transfer = new Transfer_088f14a4;
            addTransfer(TransferEntry_088f14a4(task.p, transfer));
            task.p->onData = FUN_088e8108;
            task.p->onFinish = FUN_088e7658;
            task.p->context = 0;
        }
    }
    ItemRequest *request = new ItemRequest;
    Item *item = currentItem();
    request->item = item;
    task.p->owner = request;
    request->kind = kind;
    nameTask(task.p, TextKey(*file));
    task.p->flags |= 0x400;
    FUN_089377f0(&task);
    rememberTask(task);
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 22 words differed in the lane
