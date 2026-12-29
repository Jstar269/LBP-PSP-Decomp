#ifndef LBP_DIALOG_STATES_08922ED8_H
#define LBP_DIALOG_STATES_08922ED8_H
/* A system dialog that is started, updated and closed by its state number; Request is the counted object with its
   parameters: a message box (DAT_08bedb20) or the keyboard (DAT_08bef76c). Further requests wait in a list. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd3b_list.h"

struct MessageRequest_08922ed8 : LockedRef {
    int unk_08;
    int params[143];
    int unk_248;
    char unk_24c[132];
    void (*unk_2d0)();
    void (*unk_2d4)();
    void *unk_2d8;
    void *unk_2dc;
    int unk_2e0;
};
struct KeyboardRequest_08924100 : LockedRef {
    int params[1];
};
/* A counted reference to a request. */
template <class Request>
struct DialogRef_08922ed8 {
    Request *p;

    DialogRef_08922ed8() {}
    DialogRef_08922ed8(const DialogRef_08922ed8 &other)
    {
        Request *added = other.p;
        p = added;
        retainMessage(added);
    }
    DialogRef_08922ed8 &operator=(const DialogRef_08922ed8 &other)
    {
        assignMessage(p, other.p);
        return *this;
    }
    ~DialogRef_08922ed8() { releaseMessage(p); }
    Request *get() const { return p; }
    Request *operator->() const { return p; }
};
template <class Request>
struct DialogNode_08922ed8 : ListLink {
    DialogRef_08922ed8<Request> item;
};
template <class Request>
struct DialogQueue_08922ed8 {
    ListLink head;

    bool empty() const { return head.next == &head; }
    const DialogRef_08922ed8<Request> &front() const
    {
        return static_cast<const DialogNode_08922ed8<Request> *>(head.next)->item;
    }
};
template <class Request>
struct Dialog_08922ed8 {
    virtual ~Dialog_08922ed8();
    int state;
    int lock;
    char unk_0c[148];
    DialogQueue_08922ed8<Request> waiting;      /* +0xa0 */
    DialogRef_08922ed8<Request> request;        /* +0xa8 */
    bool cancelled;
};
#endif
