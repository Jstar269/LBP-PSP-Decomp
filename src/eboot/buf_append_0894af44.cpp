/* LBPMATCH module=EBOOT.BIN start=0x0894af44 end=0x0894b020 symbol=FUN_0894af44 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_data_0894aaa8.h"

typedef EventStorage_0894aaa8<unsigned char> VecB;
typedef EventStorage_0894aaa8<EventRun_0894aaa8> VecP;
extern "C" void FUN_0894af10(VecB *v, unsigned n, const unsigned char *x);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void FUN_0894aae0(VecP *v, EventRun_0894aaa8 *pos, const EventRun_0894aaa8 *x);
inline void push_back(VecP *v, const EventRun_0894aaa8 &x)
{
    if (v->finish != v->end_of_storage) {
        new (v->finish) EventRun_0894aaa8(x);
        ++v->finish;
    } else
        FUN_0894aae0(v, v->finish, &x);
}
extern "C" void FUN_0894af44(ByteEvent_0894aaa8 *b, const void *src, int n, int m)
{
    int sz = n * m;
    unsigned char z = 0;
    VecB *v = &b->bytes;
    unsigned off = v->finish - v->start;
    FUN_0894af10(v, off + sz, &z);
    memcpy(v->start + off, src, sz);
    EventRun_0894aaa8 p;
    p.width = n;
    p.count = m;
    push_back(&b->runs, p);
}
