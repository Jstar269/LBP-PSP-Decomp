/* LBPMATCH module=EBOOT.BIN start=0x088b00b0 end=0x088b01b4 symbol=FUN_088b00b0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Node_088b00b0 {
    Node_088b00b0 *next, *prev;
    unsigned short index;
};

struct Polygon_088b00b0 {
    const V4 *points;
    int unk_04;
    unsigned char *reflex;
    Node_088b00b0 corners;
};

/* The neighbours of a corner; the list's own node is skipped. */
static inline Node_088b00b0 *before(Node_088b00b0 *head, Node_088b00b0 *n) { return (n == head->next ? head : n)->prev; }
static inline Node_088b00b0 *after(Node_088b00b0 *head, Node_088b00b0 *n) { return n->next != head ? n->next : head->next; }

extern "C" {
int FUN_088affc4(Polygon_088b00b0 *, Node_088b00b0 **);
int FUN_088af060(V4 a, V4 b, V4 c, V4 p);

/* Whether no other reflex corner lies in the triangle at this corner. */
int FUN_088b00b0(Polygon_088b00b0 *o, Node_088b00b0 **at)
{
    if (FUN_088affc4(o, at))
        return 0;
    Node_088b00b0 *head = &o->corners;
    for (Node_088b00b0 *n = head->next; n != head; n = n->next) {
        if (!FUN_088affc4(o, &n))
            continue;
        Node_088b00b0 *here = *at;
        Node_088b00b0 *last = before(head, here);
        Node_088b00b0 *next = after(head, here);
        unsigned short i = n->index;
        if (i == last->index || i == here->index || i == next->index)
            continue;
        const V4 *p = o->points;
        if (FUN_088af060(p[last->index], p[here->index], p[next->index], p[i]))
            return 0;
    }
    return 1;
}
}
