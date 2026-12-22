/* LBPMATCH module=EBOOT.BIN start=0x08a53cd4 end=0x08a53e20 symbol=FUN_08a53cd4 lang=c++ cc=gcc404xs-O2 */
#include "lbp/rbnode.h"
struct UpdThing {
    char pad0[0x94];
    unsigned char inList;
    unsigned char hidden;
    unsigned char skip;
};
struct ThingNode {
    RbKeyNode keyed;
    UpdThing *thing;
};
struct PauseFlags { char pad0[4]; unsigned char flag4; };

extern "C" void *DAT_08bf6c5c;
extern "C" int DAT_08beed14;
extern "C" PauseFlags *DAT_08be8480;

struct ThingVec;
extern "C" void FUN_08a51abc(ThingVec *v, UpdThing **pos, UpdThing *const &x);
struct ThingVec {
    UpdThing **start;
    UpdThing **finish;
    UpdThing **eos;
    static UpdThing **iter(UpdThing **const &p) { return p; }
    UpdThing **end() { return iter(finish); }
    void push_back(UpdThing *const &x) {
        if (finish != eos) {
            if (finish != 0) {
                *finish = x;
            }
            ++finish;
        } else {
            FUN_08a51abc(this, end(), x);
        }
    }
};
extern "C" void FUN_08a51c40(ThingVec *v, UpdThing **first, UpdThing **last);
struct ThingWorld {
    char pad0[4];
    RbNode tree;
    char pad1[0xc38 - 0x14];
    ThingVec active;
};
extern "C" void FUN_08a3b088(void *s);
extern "C" void FUN_08a25970(void);
extern "C" void FUN_08a3ad9c(void *s, UpdThing *t, int flag);
extern "C" ThingNode *FUN_08b898a0(ThingNode *n);

extern "C" void FUN_08a53cd4(ThingWorld *w)
{
    ThingVec *vec = &w->active;
    UpdThing ***pfinish = &w->active.finish;
    FUN_08a51c40(vec, vec->start, *pfinish);
    void *s = DAT_08bf6c5c;
    if (s != 0) {
        FUN_08a3b088(s);
        FUN_08a25970();
        bool flag = DAT_08beed14 == 0;
        for (ThingNode *it = (ThingNode *)w->tree.left; it != (ThingNode *)&w->tree; it = FUN_08b898a0(it)) {
            UpdThing *cur = it->thing;
            FUN_08a3ad9c(s, cur, flag);
            bool gate = true;
            if (DAT_08be8480 == 0 || DAT_08be8480->flag4 == 0) {
                gate = false;
            }
            if (cur->inList != 0 && cur->skip == 0) {
                if (gate || cur->hidden == 0) {
                    UpdThing **last = vec->finish;
                    if (last == vec->eos) {
                        FUN_08a51abc(vec, *pfinish, cur);
                    } else {
                        if (last != 0) {
                            *last = cur;
                        }
                        vec->finish = last + 1;
                    }
                }
            }
        }
    }
}
// NEAR: 84 of 83 words at gcc404xs-O2 (one word too long; 48 words differ only because of that shift and two register
// numbers `lui v0/v1`). The loop, the vector push (end cache, cap compare, insert_aux call through s6), hoisted lui
// and the s0..s6 allocation match retail. The one real difference: the delay slot of the first `beqz` of the
// `DAT_08be8480 && DAT_08be8480->flag4` test. Retail fills it with `lw v1,0(sp)` (the reload of `cur`) and sends both
// failing tests to one out-of-line `j; move a0,zero` stub; ours threads the first branch to the join and fills the
// slot with `move a0,zero`, which duplicates the stub (the extra word).
// Ruled out (about 14 compiles on this part): gate as int/bool, if/else chains, `&&` expression, inline helper with
// early returns (sltu form, 14 words), variable placement, !(..) condition forms, -Os (no hoisted lui, no loop
// inversion).
// near miss from lane lbp-step-tree (unreviewed)
