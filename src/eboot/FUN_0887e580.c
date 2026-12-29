/* LBPMATCH module=EBOOT.BIN start=0x0887e580 end=0x0887e610 symbol=FUN_0887e580 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); form worked out from the notes of its near miss; exact match verified; names and types await human review. */

extern void *DAT_08bedba4;

extern void FUN_0888b8c4(void *);
extern int sceHttpAbortRequest(int id);
extern void FUN_0888b8cc(void *);
extern void FUN_0887c784(void *, void *);

struct Obj {
    int f0;
    int f4;
    _Bool flag;
    void *f0c;
    int pad2[3];
    int request_id;
    int lock;
};

static inline _Bool is_open(int id)
{
    return id >= 0;
}

static inline _Bool needs_notice(const struct Obj *self, int neg)
{
    if (self->f0c == 0)
        return 0;
    return !neg;
}

void FUN_0887e580(struct Obj *self)
{
    int neg;

    FUN_0888b8c4(&self->lock);
    neg = is_open(self->request_id) == 0;
    if (!neg) {
        sceHttpAbortRequest(self->request_id);
    }
    self->flag = 1;
    FUN_0888b8cc(&self->lock);
    if (needs_notice(self, neg)) {
        FUN_0887c784(DAT_08bedba4, self->f0c);
    }
}
// slti for the sign flag: the flag is the negation of an inline `bool` test `id >= 0` (GCC folds not/shift/xor into slti; a direct `id < 0` gives srl).
// The last test is an inline predicate with an early `return false`, which makes the branch on the flag unlikely, so its delay slot is filled from the fall-through path.
