/* LBPMATCH module=EBOOT.BIN start=0x0887d014 end=0x0887d3ec symbol=FUN_0887d014 lang=c++ lits=pool cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_tree_heap.h"
#include "lbp/locked_delete_ref.h"
#include "lbp/lock_member_0888b898.h"
#include "lbp/rd3c_rbtree.h"

struct Status_0887d014 { int unk_00, state; };
struct Job_0887d014 : LockedDeleteRef {
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual bool start();
    virtual void finish();
    int unk_08;
    Status_0887d014 status;
};
struct Worker_0887d014;
extern "C" void FUN_088917a8(Worker_0887d014 *);
struct Worker_0887d014 {
    struct Result_0887d014 {
        char pad_00[8];
        int code;
    } *result;
    ~Worker_0887d014() { FUN_088917a8(this); }
};
struct Slot_0887d014 {
    Job_0887d014 *job;
    Worker_0887d014 *worker;
    int unk_08;

    void reset()
    {
        Job_0887d014 *old = job;
        job = 0;
        releaseLockedRef(old);
    }
};
struct Connection_0887d014 : RbLinks {
    int key;
    struct {
        bool close;
        int handle;
        int users;
        float idle;
    } info;
};
struct Manager_0887d014 {
    char pad_00[20];
    struct Queue_0887d014 {
        char pad_00[12];
        Slot_0887d014 front;
        Slot_0887d014 slots[4];
    } queue;
    Mem_0888b898 queueLock;
    unsigned mask;
    Mem_0888b898 treeLock;
    RbTree connections;
    bool closing;
    int templateId;
};
extern "C" void FUN_08878dc8(Job_0887d014 *);
extern "C" void FUN_08891954(Worker_0887d014 *);
extern "C" bool FUN_0889190c(Worker_0887d014 *);
extern "C" void FUN_0888b8c4(Mem_0888b898 *);
extern "C" void FUN_0888b8cc(Mem_0888b898 *);
extern "C" bool FUN_0887c808(void *, Slot_0887d014 *);
extern "C" RbLinks *FUN_08b89838(RbLinks *);
extern "C" RbLinks *FUN_08b89b70(RbLinks *, RbLinks *);
extern "C" int sceHttpDeleteConnection(int);
extern "C" int sceHttpDeleteTemplate(int);

extern "C" void FUN_0887d014(Manager_0887d014 *self)
{
    unsigned mask = self->mask;
    int i = 0;
    unsigned bit = 1;
    Slot_0887d014 *current = self->queue.slots;
    for (; i < 4; ++i, ++current, mask >>= 1, bit <<= 1) {
        Slot_0887d014 &slot = self->queue.slots[i];
        if (mask & 1) {
            int code = slot.worker->result->code;
            if (code < 4)
                continue;
            Worker_0887d014 *worker = self->queue.slots[i].worker;
            Job_0887d014 *job = slot.job;
            Status_0887d014 &status = job->status;
            if (code == 4 || code == 5) {
                FUN_08878dc8(job);
                status.state = code;
            } else {
                job->finish();
                status.state = 6;
            }
            FUN_08891954(worker);
            delete worker;
            current->reset();
            self->mask &= ~bit;
            break;
        } else if (!self->closing) {
            FUN_0888b8c4(&self->queueLock);
            if (FUN_0887c808(&self->queue, current)) {
                Worker_0887d014 *worker = self->queue.slots[i].worker;
                if (slot.job->start()) {
                    if (FUN_0889190c(worker)) {
                        self->mask |= bit;
                    } else {
                        slot.job->status.state = 4;
                        slot.reset();
                    }
                } else {
                    FUN_08878dc8(slot.job);
                    slot.job->status.state = 6;
                    slot.reset();
                    delete worker;
                }
            }
            FUN_0888b8cc(&self->queueLock);
        }
    }

    FUN_0888b8c4(&self->treeLock);
    RbTree &tree = self->connections;
    RbLinks *node = tree.header.left;
    while (node != &tree.header) {
        Connection_0887d014 *connection = static_cast<Connection_0887d014 *>(node);
        if (!connection->info.users) {
            connection->info.idle += 1.0f / 30.0f;
            if (self->closing || connection->info.close || connection->info.idle > 5.0f) {
                sceHttpDeleteConnection(connection->info.handle);
                RbLinks *old = node;
                node = FUN_08b89838(node);
                RbLinks *removed = FUN_08b89b70(old, &tree.header);
                freeTreeNode(removed, sizeof(Connection_0887d014));
                --tree.count;
                continue;
            }
        }
        node = FUN_08b89838(node);
    }
    FUN_0888b8cc(&self->treeLock);
    if (self->closing && !self->mask) {
        sceHttpDeleteTemplate(self->templateId);
        self->templateId = -1;
        self->closing = false;
    }
}

// Worker lifetime, slot iteration and tree erasure still differ. Tested separate bit and index
// induction, a moving slot pointer, worker reloads and a null guard.
// near miss from lane ad1229-p12 (unreviewed)
