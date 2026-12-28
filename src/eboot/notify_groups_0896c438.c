/* LBPMATCH module=EBOOT.BIN start=0x0896c438 end=0x0896c4bc symbol=FUN_0896c438 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_0896c398.c; exact match verified; names and types await human review. */
struct Item_0896c438;
struct ItemVtbl_0896c438 {
    int pad[8];
    void (*f20)(struct Item_0896c438 *);
};

struct Item_0896c438 {
    const struct ItemVtbl_0896c438 *vt;
    unsigned flags;
};

struct LNode_0896c438 {
    struct LNode_0896c438 *next;
    struct LNode_0896c438 *prev;
    struct Item_0896c438 *item;
};

struct Group_0896c438 {
    int pad[2];
    struct LNode_0896c438 head;
    int pad2;
};

struct Owner_0896c438 {
    int pad[4];
    struct Group_0896c438 groups[2];
};

void FUN_0896c438(struct Owner_0896c438 *o)
{
    int i;
    struct Group_0896c438 *g = o->groups;
    i = 0;
    do {
        struct LNode_0896c438 *n;
        struct LNode_0896c438 *end = &g->head;
        for (n = g->head.next; n != end; n = n->next) {
            struct Item_0896c438 *it = n->item;
            if ((it->flags & 4u) != 0)
                it->vt->f20(it);
        }
        i++;
        g++;
    } while (i != 2);
}
