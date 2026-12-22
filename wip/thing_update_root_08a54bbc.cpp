/* LBPMATCH module=EBOOT.BIN start=0x08a54bbc end=0x08a54f2c symbol=FUN_08a54bbc lang=c++ cc=gcc404xs-O2 */
#include "lbp/rbnode.h"
struct ListLink { ListLink *next; };
struct StepThing;
struct StepThingVtbl {
    char pad0[0x20];
    void (*update)(StepThing *self, float dt);
    char pad1[0x7c - 0x24];
    void (*afterStep)(StepThing *self);
    char pad2[0x94 - 0x80];
    int (*isActive)(StepThing *self);
};
struct StepThing {
    StepThingVtbl *vtbl;
    char pad0[0x35 - 4];
    unsigned char isNew;
    char pad1[0x98 - 0x36];
    int attached;
    ListLink children;
};
struct ThingNode {
    RbKeyNode keyed;
    StepThing *thing;
};
struct ThingVec;
extern "C" void FUN_08a51abc(ThingVec *v, StepThing **pos, StepThing *const &x);
struct ThingVec {
    StepThing **start;
    StepThing **finish;
    StepThing **eos;
    static StepThing **iter(StepThing **const &p) { return p; }
    StepThing **end() { return iter(finish); }
    void push_back(StepThing *const &x) {
        StepThing **f = finish;
        if (f != eos) {
            if (f != 0) {
                *f = x;
            }
            finish = f + 1;
        } else {
            FUN_08a51abc(this, end(), x);
        }
    }
};
struct ThingSet {
    int pad0;
    RbNode header;
    unsigned int count;
};
struct StepWorld {
    char pad0[0x18];
    ThingSet sets[118];
    char pad1[0xb48 - 0x18 - 118 * 0x18];
    ThingVec pendingA;
    ThingVec pendingB;
    ThingVec groups[2];
    int groupIdx;
};
extern "C" {
void *FUN_08a43fe0(void);
void FUN_08a46f0c(float dt, void *p);
void FUN_08a526bc(float dt, StepWorld *w, ThingSet *added, ThingSet *seen);
extern int DAT_08bc5f08[];
extern int DAT_08bc5ff0;
ThingNode *FUN_08b898a0(ThingNode *n);
void FUN_08a51c40(ThingVec *v, StepThing **first, StepThing **last);
void FUN_08a75fd4(StepThing *t, char c);
void FUN_08a53240(StepWorld *w, StepThing *t);
void FUN_08a54608(StepWorld *w);
void FUN_08a524bc(ThingSet *s, ThingNode *node);
void FUN_08adbc24(void *heap, void *p, int sz);
extern void *DAT_08be84a0;
}

extern "C" void FUN_08a54bbc(float dt, StepWorld *w)
{
    ThingSet local;
    void *app = FUN_08a43fe0();
    FUN_08a46f0c(dt, app);
    local.header.unk_00 = 0;
    local.header.parent = 0;
    local.header.left = &local.header;
    local.header.right = &local.header;
    local.count = 0;
    FUN_08a526bc(dt, w, &w->sets[13], &local);
    const int *idxp = DAT_08bc5f08;
    do {
        RbNode *head = &w->sets[*idxp].header;
        for (ThingNode *n = (ThingNode *)head->left; (RbNode *)n != head; n = FUN_08b898a0(n)) {
            StepThing *t = n->thing;
            if (t->isNew != 0) {
                t->vtbl->update(t, dt);
            }
        }
        idxp++;
    } while (idxp != &DAT_08bc5ff0);
    ThingVec *pa = &w->pendingA;
    for (StepThing **p = pa->start; p != pa->finish; ++p) {
        w->groups[w->groupIdx].push_back(*p);
    }
    FUN_08a51c40(pa, pa->start, pa->finish);
    {
        ThingVec *g = &w->groups[w->groupIdx];
        StepThing **it = g->start;
        while (it != g->finish) {
            StepThing *t = *it;
            if (t->vtbl->isActive(t) != 0) {
                int has = 0;
                if (t->attached == 0) {
                    ListLink *l = t->children.next;
                    int n = 0;
                    if (l != &t->children) {
                        do {
                            l = l->next;
                            n++;
                        } while (l != &t->children);
                        has = n;
                    }
                } else {
                    has = 1;
                }
                if (has != 0) {
                    FUN_08a75fd4(t, 0);
                }
            }
            FUN_08a53240(w, t);
            ++it;
            t->vtbl->afterStep(t);
            g = &w->groups[w->groupIdx];
        }
    }
    ThingVec *pb = &w->pendingB;
    for (StepThing **p = pb->start; p != pb->finish; ++p) {
        w->groups[w->groupIdx].push_back(*p);
    }
    FUN_08a51c40(pb, pb->start, pb->finish);
    FUN_08a54608(w);
    {
        ThingNode *x = (ThingNode *)local.header.parent;
        while (x != 0) {
            FUN_08a524bc(&local, (ThingNode *)x->keyed.links.right);
            ThingNode *y = (ThingNode *)x->keyed.links.left;
            FUN_08adbc24(DAT_08be84a0, x, 0x14);
            x = y;
        }
    }
}
// NOT CLOSE: 231/220 words at gcc404xs-O2 (lang=c++), 192 differ (6 compiles). Structure is complete (provider call,
// local empty set + FUN_08a526bc, per-set walk calling vt+0x20 on isNew things, two vector-append loops, group walk
// with vt+0x94/vt+0x7c, FUN_08a54608, set teardown). Open items: (1) retail addresses the per-index set as
// world+idx*24+0x10 then +0xc/+0x14, ours folds to +0x1c/+8, so the loop registers and constants differ; (2) retail
// holds the world in s3 and the table pointer in s2, ours swaps them; (3) vector append reloads finish into a2 (also the
// erase-range argument), ours into v0; (4) retail's out-of-line vector-grow calls sit at the function tail.
// Per-update: takes dt (float, a0 = world); hands dt to FUN_08a46f0c, FUN_08a526bc and vtable+0x20 of every isNew thing
// (byte at thing+0x35); no fixed step and no per-update constant in the body; does not touch +0x206c or +0x2070.
// near miss from lane lbp-step-tree (unreviewed)
