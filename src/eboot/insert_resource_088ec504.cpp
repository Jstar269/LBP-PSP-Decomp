/* LBPMATCH module=EBOOT.BIN start=0x088ec504 end=0x088ec5d0 symbol=FUN_088ec504 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/insert_resource_088b1b80.cpp; exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/tree_insert_result.h"

struct Ref_088ec504 {
    NamedResource *ptr;
    Ref_088ec504(const Ref_088ec504 &other) : ptr(other.ptr) {
        if (ptr) ptr->retain();
    }
    ~Ref_088ec504() {
        if (ptr) FUN_088050b8(ptr);
    }
};
struct Entry_088ec504 {
    unsigned key;
    Ref_088ec504 resource;
};
struct Owner_088ec504 {
    unsigned unk_00[56];
    RbTree tree;
};

extern "C" RbNode *FUN_088b1824(RbTree *, const unsigned &);
extern "C" InsertResult FUN_0883d904(RbTree *, const Entry_088ec504 &);

extern "C" void FUN_088ec504(Owner_088ec504 *owner, const Ref_088ec504 &resource)
{
    unsigned key = resource.ptr->key;
    unsigned probe = key;
    if (FUN_088b1824(&owner->tree, probe) == &owner->tree.header) {
        Entry_088ec504 entry = { key, resource };
        FUN_0883d904(&owner->tree, entry);
    }
}
