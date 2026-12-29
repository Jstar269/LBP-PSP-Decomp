#ifndef LBP_SELECTION_ENTRY_08962538_H
#define LBP_SELECTION_ENTRY_08962538_H
/* What message 12000 says about a selection: a kind, a number, a limit and three entries (constructor 0x08962538,
   assignment 0x089890b0). */
#include "lbp/text_concat.h"
#include "lbp/two_vptr_bases.h"

struct SharedPart_08962538;
extern "C" void FUN_088a827c(SharedPart_08962538 *part);   /* releases it */

struct SharedPartRef_08962538 {
    SharedPart_08962538 *object;

    ~SharedPartRef_08962538();     /* 0x0890451c */
};
#ifdef SELECTION_ENTRY_INLINE_DTOR     /* for the sources that release the part inline */
inline SharedPartRef_08962538::~SharedPartRef_08962538()
{
    if (object)
        FUN_088a827c(object);
}
#endif

/* A struct of its own: the copies in 0x08962578 and 0x089890b0 show it. */
struct EntryTail_08962538 {
    Ref_088050b8 third;
    int unk_04;
    SharedPartRef_08962538 shared;
};

/* 48 bytes: the entries lie on 8-byte bounds. */
struct Elem_0896270c;
extern "C" void FUN_089890b0(Elem_0896270c *to, const Elem_0896270c &from);
struct __attribute__((aligned(8))) Elem_0896270c {
    Text text;
    Ref_088050b8 first, second;
    EntryTail_08962538 tail;

    Elem_0896270c();     /* 0x08962538 */
    Elem_0896270c &operator=(const Elem_0896270c &from)
    {
        FUN_089890b0(this, from);
        return *this;
    }
};

struct SelectionBody_08962578 {
    int kind;
    int value;
    float limit;
    int unk_0c;
    Elem_0896270c entries[3];

    SelectionBody_08962578() : kind(0), value(0x7fffffff), limit(1e37f) {}
    SelectionBody_08962578(int of, int at) : kind(of), value(at), limit(0.0f) {}
};
#endif
