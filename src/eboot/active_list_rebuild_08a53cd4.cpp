/* LBPMATCH module=EBOOT.BIN start=0x08a53cd4 end=0x08a53e20 symbol=FUN_08a53cd4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree, prior lane WIP revised by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rbnode.h"
struct UpdThing {
    char pad0[0x94];
    unsigned char inList;
    unsigned char hidden;
    unsigned char skip;
    bool isActive() const;
};
struct ThingNode {
    RbKeyNode keyed;
    UpdThing *thing;
};
struct VisibilityFlags { char pad0[4]; unsigned char flag4; };

extern "C" void *DAT_08bf6c5c;
extern "C" void *DAT_08beed14;
extern "C" VisibilityFlags *DAT_08be8480;

inline bool UpdThing::isActive() const
{
    bool allowHidden = true;
    if (DAT_08be8480 == 0 || DAT_08be8480->flag4 == 0)
        allowHidden = false;
    return inList != 0 && skip == 0 && (allowHidden || hidden == 0);
}

struct ThingVec;
extern "C" void FUN_08a51abc(ThingVec *v, UpdThing **pos, UpdThing *const &x);
struct ThingVec {
    UpdThing **start;
    UpdThing **finish;
    UpdThing **eos;
};
extern "C" UpdThing **FUN_08a51c40(ThingVec *v, UpdThing **first, UpdThing **last);
struct ThingWorld {
    char pad0[4];
    RbNode tree;
    char pad1[0xc38 - 0x14];
    ThingVec active;
};
extern "C" void FUN_08a3b088(void *s);
extern "C" void FUN_08a25970(void);
extern "C" void FUN_08a3ad9c(void *s, UpdThing *t, int flag);
extern "C" RbNode *FUN_08b898a0(RbNode *n);

extern "C" void FUN_08a53cd4(ThingWorld *w)
{
    ThingVec *vec = &w->active;
    UpdThing **const &end = w->active.finish;
    FUN_08a51c40(vec, vec->start, end);
    void *context = DAT_08bf6c5c;
    if (context != 0) {
        FUN_08a3b088(context);
        FUN_08a25970();
        bool flag = DAT_08beed14 == 0;
        for (RbNode *it = w->tree.left; it != &w->tree; it = FUN_08b898a0(it)) {
            UpdThing *cur = reinterpret_cast<ThingNode *>(it)->thing;
            FUN_08a3ad9c(context, cur, flag);
            if (cur->isActive()) {
                UpdThing **last = vec->finish;
                if (last == vec->eos) {
                    FUN_08a51abc(vec, end, cur);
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
