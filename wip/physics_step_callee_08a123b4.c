/* LBPMATCH module=EBOOT.BIN start=0x08a123b4 end=0x08a126e0 symbol=FUN_08a123b4 lang=c99 asm=vfpu cc=gcc404xs-O2 */
/* Original inline VFPU asm: the 16-byte vector copy between two bodies is an lv.q/sv.q pair. */
typedef struct PhysBody PhysBody;
typedef struct Linker Linker;
typedef struct LinkerVtbl {
    char pad0[0x94];
    PhysBody *(*getTarget)(Linker *self);
} LinkerVtbl;
struct Linker { LinkerVtbl *vtbl; };
typedef struct BodyProps {
    char pad0[0x98];
    Linker *linker;
} BodyProps;
typedef struct RefObj RefObj;
typedef struct RefVtbl { char pad0[0x5c]; int (*get)(RefObj *self); } RefVtbl;
struct RefObj { RefVtbl *vtbl; };
typedef struct Contact Contact;
typedef struct ContactVtbl {
    char pad0[4];
    void (*destroy)(Contact *self);
    char pad1[0x60 - 8];
    int (*release)(Contact *self);
} ContactVtbl;
struct Contact {
    ContactVtbl *vtbl;
    unsigned int *flagsA;
    unsigned int *flagsB;
    char pad0[0x54 - 12];
    RefObj *refA;
    RefObj *refB;
};
typedef struct Xform { float m[16]; } Xform;
struct PhysBody {
    unsigned int flags;
    void *list;
    BodyProps *props;
    char pad0[0x1c - 12];
    float scaleA;
    float scaleB;
    char pad1[0x30 - 0x24];
    Xform xform;
    float quad[4];
};
typedef struct PhysWorld {
    char pad0[8];
    PhysBody *bodies[(0x2008 - 8) / 4];
    unsigned int count;
    char pad1[0x2070 - 0x200c];
    unsigned char paused;
} PhysWorld;

extern void FUN_08a107c4(float dt, PhysBody *b);
extern void FUN_08a11f44(float dt, PhysBody *b);
extern void FUN_08a12208(void *list, Xform *x);
extern void FUN_08a11ff4(Xform *dst, Xform *src);
extern void FUN_08a10024(PhysBody *b);
extern Contact *FUN_08a04b74(void *list);
extern void FUN_08a07a5c(int v);

void FUN_08a123b4(float dt, PhysWorld *w)
{
    unsigned int i;
    unsigned int n = w->count;

    if (n != 0) {
        i = 0;
        do {
            PhysBody *b = w->bodies[i];
            Linker *link = b->props->linker;
            unsigned int flags;
            int live;
            int moving;
            if (w->paused == 0 && (b->flags & 0x4000) == 0) {
                live = 1;
            } else {
                live = 0;
            }
            flags = b->flags;
            moving = 0;
            if ((flags & 0xc00) != 0 && (flags & 0x1000) == 0) {
                moving = 1;
            }
            if ((live || moving) && (flags & 4) != 0 && link == 0) {
                FUN_08a107c4(dt, b);
                if ((b->flags & 8) == 0 && (b->flags & 0x40) == 0) {
                    FUN_08a11f44(dt, b);
                    FUN_08a12208(b->list, &b->xform);
                }
                n = w->count;
            }
            i++;
        } while (i < n);
        if (n != 0) {
            unsigned int j = 0;
            do {
                PhysBody *b = w->bodies[j];
                if (j != 0) {
                    int live = !(w->paused != 0 || (b->flags & 0x4000) != 0);
                    int moving = (b->flags & 0xc00) != 0 && (b->flags & 0x1000) == 0;
                    int active = moving || live;
                    PhysBody *other = 0;
                    if (b->props->linker != 0) {
                        other = b->props->linker->vtbl->getTarget(b->props->linker);
                    }
                    if (active || other != 0) {
                        if (other != 0 && (other->flags & 0x40) == 0) {
                            FUN_08a11ff4(&b->xform, &other->xform);
                            FUN_08a12208(b->list, &b->xform);
                            __asm__ volatile("lv.q C000, %0" : : "m"(other->quad[0]));
                            __asm__ volatile("sv.q C000, %0" : "=m"(b->quad[0]));
                            b->scaleB = other->scaleB;
                            b->scaleA = other->scaleA;
                        }
                        if ((b->flags & 0x20) != 0) {
                            FUN_08a10024(b);
                        }
                        if ((b->flags & 0x80) != 0) {
                            Contact *c;
                            while ((c = FUN_08a04b74(b->list)) != 0) {
                                int (*release)(Contact *) = c->vtbl->release;
                                int r;
                                int ra;
                                int rb;
                                *c->flagsA &= ~0x80u;
                                *c->flagsB &= ~0x80u;
                                r = release(c);
                                ra = c->refA->vtbl->get(c->refA);
                                rb = c->refB->vtbl->get(c->refB);
                                c->vtbl->destroy(c);
                                if (r != 0) {
                                    FUN_08a07a5c(ra);
                                    FUN_08a07a5c(rb);
                                }
                            }
                        }
                    }
                }
                b->flags = b->flags & ~0x100u;
                j++;
            } while (j < w->count);
        }
    }
}
// NOT EXACT: 200/203 words at gcc404xs-O2 asm=vfpu, 58 differ (9 compiles). Instruction selection matches; the diff is
// block layout of the out-of-line moving/live fixups (3 words short, cascading branch offsets), the `or` operand order
// (s0,v1,a0 vs a0,v1), `sltu v0,zero,s1` instead of a direct beqzl on the pointer, and the order of the two stores
// after the lv.q/sv.q pair. A duplicated-tail variant (216 words) was worse.
// Per-update: takes dt (float, a0 = world); passes dt to FUN_08a107c4 and FUN_08a11f44; tests the pause byte
// world+0x2070 (unsigned char) per body; no fixed step, no per-update constant.
// near miss from lane lbp-step-tree (unreviewed)
