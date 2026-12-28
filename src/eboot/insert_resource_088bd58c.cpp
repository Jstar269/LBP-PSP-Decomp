/* LBPMATCH module=EBOOT.BIN start=0x088bd58c end=0x088bd658 symbol=FUN_088bd58c lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/insert_resource_088b1b80.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ga, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/tree_insert_result.h"

struct Ref_088bd58c {
    NamedResource *ptr;
    Ref_088bd58c(const Ref_088bd58c &other) : ptr(other.ptr) {
        if (ptr) ptr->retain();
    }
    ~Ref_088bd58c() {
        if (ptr) FUN_088050b8(ptr);
    }
};
struct Entry_088bd58c {
    unsigned key;
    Ref_088bd58c resource;
};
struct Owner_088bd58c {
    unsigned unk_00[5];
    RbTree tree;
};

extern "C" RbNode *FUN_088b1824(RbTree *, const unsigned &);
extern "C" InsertResult FUN_0883d904(RbTree *, const Entry_088bd58c &);

extern "C" void FUN_088bd58c(Owner_088bd58c *owner, const Ref_088bd58c &resource)
{
    unsigned key = resource.ptr->key;
    unsigned probe = key;
    if (FUN_088b1824(&owner->tree, probe) == &owner->tree.header) {
        Entry_088bd58c entry = { key, resource };
        FUN_0883d904(&owner->tree, entry);
    }
}
