/* LBPMATCH module=EBOOT.BIN start=0x088b4164 end=0x088b42c0 symbol=FUN_088b4164 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
/* Posting a session switch: the outgoing session is marked once and a task carries the incoming one. */
#include "lbp/locked_message_ref.h"

struct Thing_088b3e28 {
    char unk_00[17];
    unsigned char leaving;
};

/* The outgoing session's shared pointer; get() is left undefined and weak, its address is the safe-bool value. */
class Ref_08804f3c {
public:
    typedef Thing_088b3e28 *(Ref_08804f3c::*Bool)() const;
    Thing_088b3e28 *get() const __attribute__((weak));
    operator Bool() const { return ptr ? &Ref_08804f3c::get : 0; }
    Thing_088b3e28 *operator->() const { return ptr; }
    Thing_088b3e28 *ptr;
    int *count;
};

template<class T> inline void exchange(T &a, T &b) { T c = a; a = b; b = c; }

/* The reference count half of the incoming session's shared pointer. */
struct SharedCount_088b3a4c {
    int *value;
    SharedCount_088b3a4c(const SharedCount_088b3a4c &other) : value(other.value) {
        if (value) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++*value;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    void swap(SharedCount_088b3a4c &other) {
        int *kept = other.value;
        other.value = value;
        value = kept;
    }
};

/* The incoming session's shared pointer; its release is out of line. */
struct Shared_088b3a4c {
    void *ptr;
    SharedCount_088b3a4c count;
    Shared_088b3a4c(const Shared_088b3a4c &other) : ptr(other.ptr), count(other.count) {}
    ~Shared_088b3a4c();
    void swap(Shared_088b3a4c &other) {
        exchange(ptr, other.ptr);
        count.swap(other.count);
    }
    Shared_088b3a4c &operator=(const Shared_088b3a4c &other) {
        Shared_088b3a4c(other).swap(*this);
        return *this;
    }
};

struct Task_088b3e28 : LockedRef {
    char unk_08[4];
    Shared_088b3a4c session;
    int step;
};

struct TaskRef_088b38a0 {
    Task_088b3e28 *value;
    ~TaskRef_088b38a0() { releaseMessage(value); }
};

extern "C" TaskRef_088b38a0 FUN_088b38a0();
extern "C" void FUN_088b3728(void *list, const TaskRef_088b38a0 &task);

struct Queue_088b3e28 {
    int unk_00;
    int list[4];
    int lock;

    void post(const Shared_088b3a4c &next, int step) {
        TaskRef_088b38a0 task = FUN_088b38a0();
        task.value->session = next;
        task.value->step = step;
        FUN_08ad3088(&lock);
        FUN_088b3728(list, task);
        FUN_08ad2810(&lock);
    }
};

extern "C" int FUN_088b4164(Queue_088b3e28 *self, const Ref_08804f3c &current, const Shared_088b3a4c &next)
{
    if (current && !current->leaving) {
        current->leaving = 1;
        self->post(next, 3);
        return 1;
    }
    return 0;
}
// 40 instructions differ: same cause as 0x088b3e28 (frame 48, ours 32).
// near miss from lane ad1227-m02 (unreviewed)
