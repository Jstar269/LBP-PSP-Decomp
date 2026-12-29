/* LBPMATCH module=EBOOT.BIN start=0x088e929c end=0x088e9308 symbol=FUN_088e929c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Object_088e929c {
    virtual void v0();
    virtual void v1();
    virtual void added();
};
struct Owner_088e929c {
    char unk_00[8];
    VectorStorage<Object_088e929c *> items;
};
extern "C" void FUN_088e913c(VectorStorage<Object_088e929c *> *, Object_088e929c **, Object_088e929c *const &);

extern "C" void FUN_088e929c(Owner_088e929c *self, Object_088e929c *object)
{
    VectorStorage<Object_088e929c *> &items = self->items;
    Object_088e929c **end = items.finish;
    if (end != items.end_of_storage) {
        items.construct(end, object);
        items.finish = end + 1;
    } else
        FUN_088e913c(&items, end, object);
    items.finish[-1]->added();
}
