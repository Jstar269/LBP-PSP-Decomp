/* LBPMATCH module=EBOOT.BIN start=0x088c018c end=0x088c0258 symbol=FUN_088c018c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/insert_resource_088b1b80.cpp; exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/tree_insert_result.h"

struct Ref_088c018c {
    NamedResource *ptr;
    Ref_088c018c(const Ref_088c018c &other) : ptr(other.ptr) {
        if (ptr) ptr->retain();
    }
    ~Ref_088c018c() {
        if (ptr) FUN_088050b8(ptr);
    }
};
struct Entry_088c018c {
    unsigned key;
    Ref_088c018c resource;
};
struct Owner_088c018c {
    unsigned unk_00[6];
    RbTree tree;
};

extern "C" RbNode *FUN_088b1824(RbTree *, const unsigned &);
extern "C" InsertResult FUN_0883d904(RbTree *, const Entry_088c018c &);

extern "C" void FUN_088c018c(Owner_088c018c *owner, const Ref_088c018c &resource)
{
    unsigned key = resource.ptr->key;
    unsigned probe = key;
    if (FUN_088b1824(&owner->tree, probe) == &owner->tree.header) {
        Entry_088c018c entry = { key, resource };
        FUN_0883d904(&owner->tree, entry);
    }
}
