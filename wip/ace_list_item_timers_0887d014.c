/* LBPMATCH module=EBOOT.BIN start=0x0887d014 end=0x0887d3ec symbol=FUN_0887d014 lang=c99 rodata=0x08bb08e8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-30hz-readers, Sonnet 5.5); near miss, not verified; names and types await human review. */
typedef struct VObj VObj;
struct VObj { void (**vt)(VObj *); int refs; int pad8; int padc; int state; };
typedef struct Status { int pad0; int pad4; int code; } Status;
typedef struct Req { Status *st; } Req;
typedef struct Slot { char pad0[0xc]; VObj *job; Req *req; char pad14[4]; } Slot;
typedef struct Node { struct Node *next; char pad[0x10]; char flag; char pad15[2]; int active; float timer; } Node;
extern char DAT_08bef8f4[];
extern void FUN_08ad3088(void *l);
extern void FUN_08ad2810(void *l);
extern void FUN_08878dc8(VObj *o);
extern void FUN_08891954(Req *r);
extern void FUN_088917a8(Req *r);
extern void FUN_08a9e0cc(Req *r);
extern void FUN_0888b8c4(void *l);
extern void FUN_0888b8cc(void *l);
extern int FUN_0887c808(void *map, void *key);
extern int FUN_0889190c(Req *r);
extern void FUN_08baa45c(void);
extern void FUN_08baa4f4(void);
extern Node *FUN_08b89838(Node *n);
extern Node *FUN_08b89b70(Node *n, Node *head);
extern void FUN_08adbc24(void *pool, void *p, int size);
extern char *DAT_08be84ac;

typedef struct Entry { VObj *job; Req *req; int pad; } Entry;
typedef struct Mgr {
    char pad0[0x14];
    char map[0xc];            /* +0x14 */
    char pad20[0xc];
    Entry slot[4];            /* +0x2c, stride 12 */
    char lock_a[0xb0];        /* +0x5c */
    unsigned int active_mask; /* +0x100 */
    char lock_b[0xa8];        /* +0x104 */
    char head[8];             /* +0x1ac, tree header */
    Node *first;              /* +0x1b4 */
    int pad1b8;
    int count;                /* +0x1bc */
    char flag;                /* +0x1c0 */
    char pad1c1[3];
    int handle;               /* +0x1c4 */
} Mgr;

static void drop(VObj *o)
{
    int n;
    FUN_08ad3088(DAT_08bef8f4);
    n = o->refs - 1;
    o->refs = n;
    FUN_08ad2810(DAT_08bef8f4);
    if (n == 0)
        o->vt[1](o);
}

void FUN_0887d014(Mgr *m)
{
    unsigned int mask = m->active_mask;
    unsigned int bit = 1;
    int i;
    Node *n;
    for (i = 0; i < 4; i++) {
        Entry *e = &m->slot[i];
        if ((mask & 1) == 0) {
            if (m->flag == 0) {
                FUN_0888b8c4(m->lock_a);
                if (FUN_0887c808(m->map, e)) {
                    Req *r = e->req;
                    if (((int (*)(VObj *))e->job->vt[9])(e->job) == 0) {
                        VObj *j;
                        FUN_08878dc8(e->job);
                        j = e->job;
                        e->job = 0;
                        j->state = 6;
                        if (j) drop(j);
                        if (r) { FUN_088917a8(r); FUN_08a9e0cc(r); }
                    } else if (FUN_0889190c(r) == 0) {
                        VObj *j = e->job;
                        e->job = 0;
                        j->state = 4;
                        if (j) drop(j);
                    } else {
                        m->active_mask |= bit;
                    }
                }
                FUN_0888b8cc(m->lock_a);
            }
        } else {
            Req *r = e->req;
            int st = r->st->code;
            if (st > 3) {
                VObj *j = e->job;
                if ((unsigned)(st - 4) < 2) {
                    FUN_08878dc8(j);
                    j->state = st;
                } else {
                    j->vt[10](j);
                    j->state = 6;
                }
                FUN_08891954(r);
                if (r) { FUN_088917a8(r); FUN_08a9e0cc(r); }
                j = e->job;
                e->job = 0;
                if (j) drop(j);
                m->active_mask &= ~bit;
                break;
            }
        }
        bit <<= 1;
        mask >>= 1;
    }
    FUN_0888b8c4(m->lock_b);
    n = m->first;
    for (;;) {
        if ((char *)n == m->head) {
            FUN_0888b8cc(m->lock_b);
            if (m->flag && m->active_mask == 0) {
                FUN_08baa4f4();
                m->handle = -1;
                m->flag = 0;
            }
            return;
        }
        if (n->active == 0) {
            float t = n->timer + 0.033333335f;
            n->timer = t;
            if (m->flag || n->flag || t > 5.0f) {
                Node *next;
                char *pool;
                FUN_08baa45c();
                next = FUN_08b89838(n);
                n = FUN_08b89b70(n, (Node *)m->head);
                pool = DAT_08be84ac;
                FUN_08ad3088(pool + 32);
                FUN_08adbc24(pool, n, 36);
                FUN_08ad2810(pool + 32);
                m->count--;
                n = next;
                continue;
            }
        }
        n = FUN_08b89838(n);
    }
}

// First draft only (1 compile): 228 of retail's 246 words, 244 differ by position, so not close. Structure per the pseudocode:
// 4 slots at +0x2c stride 12 {job, req}, active bit mask at +0x100, locks at +0x5c/+0x104, std::map-like tree (header +0x1ac,
// begin +0x1b4, count +0x1bc) walked with _Rb_tree_increment 0x08b89838 and erased through rebalance_for_erase 0x08b89b70 plus a
// pool free 0x08adbc24; per-node timer (+0x20) += 1/30 per call, erased when the manager flag, the node flag or timer > 5.0.
// Retail keeps the mask in a register shifted right each pass (andi v0,s8,1), not recomputed; ref-drop is inlined four times.
// near miss from lane lbp-30hz-readers (unreviewed)
