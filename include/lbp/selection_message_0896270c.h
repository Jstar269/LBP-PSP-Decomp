#ifndef LBP_SELECTION_MESSAGE_0896270C_H
#define LBP_SELECTION_MESSAGE_0896270C_H
/* What the messages 12000 carry: 0x089ae420 sends one, 0x0896270c takes one, 0x08962578 copies the body. */
#include "lbp/text_concat.h"
#include "lbp/two_vptr_bases.h"

extern "C" void FUN_0890451c(void *);

struct Shared_0896270c {
    void *object;
    ~Shared_0896270c() { FUN_0890451c(this); }
};
struct Tail_0896270c {
    Ref_088050b8 third;
    int unk_24;
    Shared_0896270c shared;
};
/* 48 bytes: the entries lie on 8-byte bounds (assign_elems_08962578.cpp copies the same three). */
struct __attribute__((aligned(8))) Elem_0896270c {
    Text text;
    Ref_088050b8 first, second;
    Tail_0896270c tail;

    Elem_0896270c();     /* FUN_08962538 */
};
struct Body_0896270c {
    int kind;                         /* the number of the widget that sent it, in 0x089ae420 */
    int value;
    float amount;
    int unk_0c;
    Elem_0896270c elems[3];

    Body_0896270c(float now, int from) : kind(from), value(0), amount(now) {}
};
#endif
