#ifndef LBP_PAGE_STACK_088E61FC_H
#define LBP_PAGE_STACK_088E61FC_H
/* The pages of the screen behind DAT_08beee0c: the open ones as a stack, the last one is the page shown, and the closed
   ones that wait to be deleted. Destroyed at 0x088e8648. */
#include "lbp/page_088f7950.h"
#ifdef __cplusplus
#include "lbp/std_vector.h"

struct PageVector;
extern "C" void FUN_088e9000(PageVector *pages, unsigned count);                                  /* reserve */
extern "C" void FUN_088e913c(PageVector *pages, Page_088f7950 **position, Page_088f7950 *const &page);  /* _M_insert_aux */

/* std::vector<Page_088f7950 *>. */
struct PageVector : VectorStorage<Page_088f7950 *> {
    PageVector() { start = 0; finish = 0; end_of_storage = 0; }
    bool empty() const { return start == finish; }
    Page_088f7950 *&back() const { return finish[-1]; }
    void reserve(unsigned count) { FUN_088e9000(this, count); }
    void pop_back() { --finish; }
    void push_back(Page_088f7950 *const &page)
    {
        Page_088f7950 **last = finish;
        if (last != end_of_storage) {
            construct(last, page);
            finish = last + 1;
        } else {
            FUN_088e913c(this, last, page);
        }
    }
    Page_088f7950 *&at(unsigned i) const
    {
        if (i >= size())
            FUN_08b887b0("vector::_M_range_check");
        return start[i];
    }
};

struct PageStack {
    PageStack();
    virtual ~PageStack();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void push(Page_088f7950 *page);
    virtual void pop();
    virtual void v14();
    void closeAll()
    {
        while (!open.empty())
            v14();
        deleteClosed();
    }
    virtual void v15(Page_088f7950 *page);
    unsigned capacity;
    PageVector open;
    PageVector closed;

    Page_088f7950 *top() const { return open.empty() ? 0 : open.back(); }
    void deleteClosed()
    {
        while (!closed.empty()) {
            delete closed.back();
            closed.pop_back();
        }
    }
};
#else
struct PageStack {
    void *vtable;
    unsigned capacity;
    struct Page_088f7950 **begin;
    struct Page_088f7950 **end;
    void *unk_10;
    void *closed[3];
};
#endif
#endif
