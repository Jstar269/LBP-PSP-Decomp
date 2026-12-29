/* LBPMATCH module=EBOOT.BIN start=0x08995520 end=0x089956e0 symbol=FUN_08995520 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/refwalk_089960d8.c; near miss, NOT exact. */

struct Rc_08995520 {
    int a;
    unsigned short pad;
    unsigned short count;
};

struct Node_08995520;
struct VT_08995520 {
    int a;
    int b;
    int (*fn)(struct Node_08995520 *, struct Rc_08995520 **);
};

struct Node_08995520 {
    struct VT_08995520 *vt;
    int b;
    struct Node_08995520 *next;
};

struct Holder_08995520 {
    int a;
    int b;
    struct Node_08995520 *head;
};

extern void FUN_0880f20c(struct Rc_08995520 **out, int id, void *tag);
extern void FUN_08974408(struct Rc_08995520 **out, int id, void *tag);
extern void FUN_08970b6c(struct Rc_08995520 *r);

static inline void send_08995520(struct Holder_08995520 *h, struct Rc_08995520 **r)
{
    struct Node_08995520 *n;
    for (n = h->head; n != 0; n = n->next) {
        int (*fn)(struct Node_08995520 *, struct Rc_08995520 **) = n->vt->fn;
        struct Rc_08995520 *t = *r;
        if (t != 0)
            t->count = t->count + 1;
        int res = fn(n, &t);
        if (t != 0)
            FUN_08970b6c(t);
        if (res == 0)
            break;
    }
    if (*r != 0)
        FUN_08970b6c(*r);
}

void FUN_08995520(struct Holder_08995520 *h, unsigned char flag)
{
    char tag2, tag1, tag0;
    struct Rc_08995520 *r3;
    struct Rc_08995520 *r2;
    struct Rc_08995520 *r;

    FUN_0880f20c(&r, 4033, &tag2);
    send_08995520(h, &r);
    if (!flag) {
        FUN_08974408(&r2, 1000, &tag0);
        send_08995520(h, &r2);
    } else {
        FUN_08974408(&r3, 1000, &tag1);
        send_08995520(h, &r3);
    }
}
// near miss from lane ad1227-b03 (unreviewed)
