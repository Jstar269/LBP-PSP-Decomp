/* LBPMATCH module=EBOOT.BIN start=0x08a9acd0 end=0x08a9ad60 symbol=FUN_08a9acd0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Listener_08a9acd0;
struct ListenerSet_08a9acd0 : VectorStorage<Listener_08a9acd0 *> {
    int mutex;

    void push_back(Listener_08a9acd0 *const &value);
    void add(Listener_08a9acd0 *listener) { push_back(listener); }
};
extern "C" {
    extern ListenerSet_08a9acd0 *DAT_08bf7dd8;
    int sceKernelLockMutex(int mutex, int count, unsigned *timeout);
    int sceKernelUnlockMutex(int mutex, int count);
    void FUN_08a9ab18(ListenerSet_08a9acd0 *self, Listener_08a9acd0 **position, Listener_08a9acd0 *const &value);
}

inline void ListenerSet_08a9acd0::push_back(Listener_08a9acd0 *const &value)
{
    if (finish != end_of_storage) {
        construct(finish, value);
        ++finish;
    } else
        FUN_08a9ab18(this, finish, value);
}

extern "C" void FUN_08a9acd0(Listener_08a9acd0 *listener)
{
    sceKernelLockMutex(DAT_08bf7dd8->mutex, 1, 0);
    DAT_08bf7dd8->add(listener);
    sceKernelUnlockMutex(DAT_08bf7dd8->mutex, 1);
}
