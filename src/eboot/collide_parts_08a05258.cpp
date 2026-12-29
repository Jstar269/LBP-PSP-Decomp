/* LBPMATCH module=EBOOT.BIN start=0x08a05258 end=0x08a054a8 symbol=FUN_08a05258 lang=c++ cc=gcc404xs-O2 rodata=0x08bc2ea8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_broker_089f8ad4.h"

/* std::list's iterator. */
struct ShapeIterator_08a05258 {
    ListLink *node;
    ShapeIterator_08a05258(ListLink *n) : node(n) {}
    Shape_08a05258 *&operator*() const { return static_cast<ShapeNode_08a05258 *>(node)->shape; }
    ShapeIterator_08a05258 &operator++() { node = node->next; return *this; }
    bool operator!=(const ShapeIterator_08a05258 &o) const { return node != o.node; }
};

extern "C" {
unsigned FUN_08a02270(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a02134(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a02208(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a015d0(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a01660(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a0218c(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a018fc(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
unsigned FUN_08a017a8(Shape_08a05258 *a, Shape_08a05258 *b, Contact_089f8ad4 *out);
}

/* Collides one shape with every shape of the owner and appends the contacts; true when there are any. */
extern "C" bool FUN_08a05258(ShapeOwner_08a05258 *self, Shape_08a05258 *other, Contact_089f8ad4 *contacts, unsigned limit,
                             unsigned start, unsigned *added, bool all)
{
    if ((other->flags & 0x200) && !all)
        return false;
    unsigned count = start;
    for (ShapeIterator_08a05258 it = self->shapes.next; it != &self->shapes; ++it) {
        Shape_08a05258 *shape = *it;
        if ((shape->flags & 0x200) && !all)
            continue;
        unsigned pair = shape->kind() | other->kind() << 4;
        Contact_089f8ad4 *out = &contacts[count];
        unsigned found;
        switch (pair) {
        case 0x00:
            found = FUN_08a02270(shape, other, out);
            break;
        case 0x01:
            found = FUN_08a02134(shape, other, out);
            break;
        case 0x02:
            found = FUN_08a02208(shape, other, contacts);
            break;
        case 0x10:
            found = FUN_08a015d0(shape, other, out);
            break;
        case 0x11:
            found = FUN_08a01660(shape, other, out);
            break;
        case 0x12:
            found = FUN_08a0218c(shape, other, contacts);
            break;
        case 0x20:
            found = FUN_08a018fc(shape, other, contacts);
            break;
        case 0x21:
            found = FUN_08a017a8(shape, other, out);
            break;
        default:
            continue;
        }
        if (found) {
            if (count + found > limit)
                break;
            for (unsigned i = 0; i != found; ++i, ++out) {
                out->first = shape;
                out->second = other;
            }
            count += found;
            if (count >= limit)
                break;
        }
    }
    *added = count - start;
    return *added != 0;
}
