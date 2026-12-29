/* LBPMATCH module=EBOOT.BIN start=0x08970140 end=0x089702b4 symbol=FUN_08970140 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/std_vector.h"

struct MessageTable_08970140;
struct MessageVector_08970140 : VectorStorage<MessageHandle> {
    void push_back(const MessageHandle &value);
};
struct Page_08970140 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int receive(MessageHandle message);
};
struct Router_08970140 {
    char unk_00[16];
    MessageTable_08970140 *table;
    MessageVector_08970140 waiting;
    char unk_20[24];
    Page_08970140 **pages;
    short current;
};
extern "C" {
    int FUN_0896f2dc(Router_08970140 *, MessageHandle);
    int FUN_0896b354(MessageTable_08970140 *, const MessageHandle &);
    void FUN_0896ff0c(MessageVector_08970140 *, MessageHandle *, const MessageHandle &);
}
inline void MessageVector_08970140::push_back(const MessageHandle &value)
{
    if (finish != end_of_storage) {
        MessageHandle *end = finish;
        construct(end, value);
        finish = end + 1;
    } else {
        FUN_0896ff0c(this, finish, value);
    }
}

/* Sends a message to the table and to the current page, then keeps it for later when nobody refused it. */
extern "C" int FUN_08970140(Router_08970140 *self, const MessageHandle &message)
{
    if (!FUN_0896f2dc(self, message))
        return 0;
    FUN_0896b354(self->table, MessageHandle(message));
    if (self->current != -1) {
        Page_08970140 *page = self->pages[self->current];
        if (page && !page->receive(message))
            return 0;
    }
    if (self->waiting.size() < 100)
        self->waiting.push_back(message);
    return 0;
}
