/* LBPMATCH module=EBOOT.BIN start=0x088b5c5c end=0x088b5d00 symbol=FUN_088b5c5c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/tree_insert_result.h"

struct Ref_088b5c5c {
    NamedResource *ptr;
    Ref_088b5c5c(const Ref_088b5c5c &other) : ptr(other.ptr) {
        if (ptr) ptr->retain();
    }
    ~Ref_088b5c5c() {
        if (ptr) FUN_088050b8(ptr);
    }
};
struct Entry_088b5c5c {
    unsigned key;
    Ref_088b5c5c resource;
    Entry_088b5c5c(unsigned id, const Ref_088b5c5c &from) : key(id), resource(from) {}
};
extern "C" InsertResult FUN_0883d904(RbTree *, const Entry_088b5c5c &);

/* std::set hands out const iterators: its insert makes a second pair from the tree's. */
struct ConstIter_088b5c5c {
    RbNode *node;
    ConstIter_088b5c5c(const InsertIter &from) : node(from.node) {}
};
struct SetResult_088b5c5c {
    ConstIter_088b5c5c first;
    bool second;
    SetResult_088b5c5c(const InsertResult &from) : first(from.first), second(from.second) {}
};
struct Set_088b5c5c {
    RbTree tree;
    SetResult_088b5c5c insert(const Entry_088b5c5c &entry)
    {
        return FUN_0883d904(&tree, entry);
    }
};
struct Owner_088b5c5c {
    char unk_00[412];
    Set_088b5c5c resources;
};

extern "C" bool FUN_088b5c5c(Owner_088b5c5c *owner, const Ref_088b5c5c &resource)
{
    SetResult_088b5c5c result = owner->resources.insert(Entry_088b5c5c(resource.ptr->key, resource));
    return result.second;
}
