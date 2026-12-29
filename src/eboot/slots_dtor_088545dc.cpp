/* LBPMATCH module=EBOOT.BIN start=0x088545dc end=0x0885473c symbol=FUN_088545dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"

/* A ring of counted objects with an index into it, and its destructor. */
struct IndexEntry_088545dc {
    unsigned key;
    MessageRef item;
    unsigned unk_08[2];
};
ERASE_INSTANCE(IndexEntry_088545dc, SystemHeapNodes, FUN_0885342c);
struct Slot_088545dc {
    unsigned key;
    MessageRef item;
    unsigned state;
};
struct Ring_088545dc {
    unsigned first;
    unsigned last;
    unsigned size;
    bool active;
    OwningMap<IndexEntry_088545dc, SystemHeapNodes> index;
    Slot_088545dc *slots;

    ~Ring_088545dc();
};

inline Ring_088545dc::~Ring_088545dc()
{
    delete[] slots;
}

extern "C" void FUN_088545dc(Ring_088545dc *self)
{
    self->~Ring_088545dc();
}
