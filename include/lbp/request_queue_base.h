#ifndef LBP_REQUEST_QUEUE_BASE_H
#define LBP_REQUEST_QUEUE_BASE_H
/* Dual-base request owner with a list and an embedded job. */
#include "lbp/request_handle.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd2a_list.h"
struct Root_0885c9f8 {
    virtual ~Root_0885c9f8();
};
struct Mid_08849d04 : Root_0885c9f8 {
    virtual void m2();
};
struct Primary_088794c4 {
    virtual ~Primary_088794c4();
    virtual bool s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    int a, b;
};
struct Second_088794c4 {
    virtual ~Second_088794c4();
    virtual void t2();
    virtual void t3();
    virtual bool t4();
    virtual void t5();
    int x;
    char c;
};
struct Base_088794c4 : Primary_088794c4, Second_088794c4 {
    Base_088794c4(void *, void (*)(), int);
    virtual ~Base_088794c4();
    virtual bool t4();
    virtual void s10();
    virtual void t3();
    char data[176];
};

struct PendingRequests {
    ListNode *next, *prev;
    ~PendingRequests() {
        ListNode *node = next;
        while (node != reinterpret_cast<ListNode *>(this)) {
            ListNode *after = node->next;
            releaseMessage(static_cast<PostedRef *>(node->data));
            freeTreeNode(node, sizeof(*node));
            node = after;
        }
    }
};
template<class Job>
struct Obj_0886ad64 : Base_088794c4 {
    PendingRequests pending;
    Job job;
    virtual ~Obj_0886ad64() {}
};
#endif
