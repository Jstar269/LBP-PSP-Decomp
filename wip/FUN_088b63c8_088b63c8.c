/* LBPMATCH module=EBOOT.BIN start=0x088b63c8 end=0x088b6480 symbol=FUN_088b63c8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

struct Pair {
    int a;
    int b;
};

struct Target {
    void (**vt)(struct Target *, struct Pair *, int *, int, int);
};

struct Msg {
    int pad1[4];
    int a;
    int b;
    int pad2[4];
    int f28;
    int f2c;
    int f30;
    int f34;
    unsigned char pad3[0x90 - 0x38];
    struct Target *target;
};

struct Obj2 {
    unsigned char pad[0x64];
    void *f64;
};

extern void FUN_088050b8(void *);

void FUN_088b63c8(struct Msg **param_1, struct Obj2 *param_2)
{
    struct Msg *m = *param_1;
    struct Target *t = m->target;
    int f2c = m->f2c;
    struct Pair p1;
    struct Pair p2;

    if (m->f34 == 0) {
        p2.a = m->a;
        p2.b = m->b;
        t->vt[6](t, &p2, &f2c, m->f28, 1);
    } else {
        p1.a = m->a;
        p1.b = m->b;
        t->vt[6](t, &p1, &f2c, m->f28, 0);
        if (param_2 != 0) {
            void *x = param_2->f64;
            param_2->f64 = 0;
            if (x != 0) {
                FUN_088050b8(x);
            }
        }
    }
}
// lane lbp-gameplay-state (Sonnet), 10 compiles: this form is 46/46 words, 22 differ (the earlier wip was 45/46, 36 differ). Remaining: register
// allocation (retail holds the message in t1 and the target in a3, with `move a0,a3`; ours holds the message in a3 and the target in t1) and the
// pair field loads (retail loads +0x10/+0x14 before the branch into t2/t3, one word longer). Putting a/b into locals before the branch gives the
// retail load order but drops a word (45/46, 36 differ). Ruled out: per-arm Pair vs one Pair, t first/last, flag local, f28 local, const param.
// improved by lane lbp-gameplay-state (unreviewed): 36 -> 22 differing words
