/* LBPMATCH module=EBOOT.BIN start=0x088b1b80 end=0x088b1c4c symbol=FUN_088b1b80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ga, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/tree_insert_result.h"

struct Ref_088b1b80 {
    NamedResource *ptr;
    Ref_088b1b80(const Ref_088b1b80 &other) : ptr(other.ptr) {
        if (ptr) ptr->retain();
    }
    ~Ref_088b1b80() {
        if (ptr) FUN_088050b8(ptr);
    }
};
struct Entry_088b1b80 {
    unsigned key;
    Ref_088b1b80 resource;
};
struct Owner_088b1b80 {
    unsigned unk_00[5];
    RbTree tree;
};

extern "C" RbNode *FUN_088b1824(RbTree *, const unsigned &);
extern "C" InsertResult FUN_0883d904(RbTree *, const Entry_088b1b80 &);

extern "C" void FUN_088b1b80(Owner_088b1b80 *owner, const Ref_088b1b80 &resource)
{
    unsigned key = resource.ptr->key;
    unsigned probe = key;
    if (FUN_088b1824(&owner->tree, probe) == &owner->tree.header) {
        Entry_088b1b80 entry = { key, resource };
        FUN_0883d904(&owner->tree, entry);
    }
}
