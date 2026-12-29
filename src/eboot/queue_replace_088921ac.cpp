/* LBPMATCH module=EBOOT.BIN start=0x088921ac end=0x088922d4 symbol=FUN_088921ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

/* A ring of references; its capacity is a power of two. */
struct RefRing_088921ac {
    int unk_00;
    unsigned capacity;
    RequestHandle *items;
    unsigned tail;
    unsigned head;
    bool empty;
    bool full;

    void push(const RequestHandle &item);
    void pop(RequestHandle &item);
};

struct RingOwner_088921ac {
    int unk_00[2];
    RefRing_088921ac ring;
};

extern "C" void FUN_08891edc(RequestHandle *slot, const RequestHandle &item);
extern "C" int FUN_08891f8c(RefRing_088921ac *ring, RequestHandle &item);

inline void RefRing_088921ac::push(const RequestHandle &item)
{
    if (!full) {
        empty = false;
        FUN_08891edc(&items[tail++], item);
        tail &= capacity - 1;
        full = tail == head;
    }
}

/* Adds an item; a full ring gives up its oldest one first. */
extern "C" void FUN_088921ac(RingOwner_088921ac *self, const RequestHandle &item)
{
    RefRing_088921ac &ring = self->ring;
    if (!ring.full) {
        ring.push(item);
    } else {
        RequestHandle oldest;
        FUN_08891f8c(&ring, oldest);
        ring.push(item);
    }
}
