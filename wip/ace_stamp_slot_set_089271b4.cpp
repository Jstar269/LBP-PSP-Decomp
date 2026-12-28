/* LBPMATCH module=EBOOT.BIN start=0x089271b4 end=0x08927304 symbol=FUN_089271b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-30hz-readers, Sonnet 5.5); near miss, not verified; names and types await human review. */
struct Slot { int key; int value; unsigned int stamp; };
struct Lock { char pad[1]; };
struct Owner { char pad[0xcc]; Lock lock; };
struct App { char pad[0x17c]; int pass; };

extern "C" unsigned int DAT_08bef7a0;
extern "C" Slot *DAT_08bef7a4;
extern "C" void FUN_08ad3088(Lock *lock);
extern "C" void FUN_08ad2810(Lock *lock);
extern "C" App *FUN_089ecaa8();

struct Guard {
    Lock *l;
    Guard(Lock *x) : l(x) { FUN_08ad3088(l); }
    ~Guard() { FUN_08ad2810(l); }
};

extern "C" void FUN_089271b4(Owner *self, int key, int value)
{
    Guard outer(&self->lock);
    Slot *s;
    {
        Guard inner(&self->lock);
        s = 0;
        for (unsigned int i = 0; i < DAT_08bef7a0; i++) {
            if (DAT_08bef7a4[i].key == key) {
                s = &DAT_08bef7a4[i];
                break;
            }
        }
    }
    if (s == 0) {
        unsigned int i;
        for (i = 0; i < 256; i++) {
            if (DAT_08bef7a4[i].stamp == 0) {
                s = &DAT_08bef7a4[i];
                if (i >= DAT_08bef7a0)
                    DAT_08bef7a0++;
                break;
            }
        }
        if (s == 0) {
            unsigned int oldest = 0xffffffff;
            int best = -1;
            for (i = 0; i < 256; i++) {
                if (DAT_08bef7a4[i].stamp <= oldest) {
                    oldest = DAT_08bef7a4[i].stamp;
                    best = i;
                }
            }
            s = &DAT_08bef7a4[best];
        }
    }
    s->key = key;
    s->value = value;
    s->stamp = FUN_089ecaa8()->pass + 1;
}

// 33 of 84 words differ (same size as retail). Retail keeps the first-loop pointer p in v1 (count a2, base a1, i a0) and
// copies it into s0 on exit; ours uses s0 as the loop pointer. A separate p variable (e2/g2 forms) makes GCC keep p live
// across the unlock call (5 callee-saved registers, 85-86 words). Second loop: retail `bnez v0,store; addiu v0,v1,1`
// where ours makes a branch-likely into the store's delay slot. The double lock is two nested scoped locks (outer unlock is
// the tail call). Ruled out: do-while with p=q;q=p+1, find helper returning a pointer, pointer-walking second loop.
// near miss from lane lbp-30hz-readers (unreviewed)
