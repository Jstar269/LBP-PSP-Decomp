/* LBPMATCH module=EBOOT.BIN start=0x08a1def0 end=0x08a1e018 symbol=FUN_08a1def0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/std_vector.h"

struct RowPart_08a1def0 {
    int unk_00[9];
    ~RowPart_08a1def0();
};

struct Row_08a1def0 {
    int unk_00;
    RowPart_08a1def0 part;
    ResourceSlot resource;
};

struct ResourceVector;
extern "C" {
    ResourceSlot *FUN_08a1dbf0(ResourceVector *, ResourceSlot *first, ResourceSlot *last);   /* erase */
    void FUN_08a1befc(RowPart_08a1def0 *);
}

inline RowPart_08a1def0::~RowPart_08a1def0() { FUN_08a1befc(this); }

/* std::vector<ResourceSlot>, as far as its destructor goes. */
struct Copier_08a1def0;   /* not needed here */
struct ResourceVector : ObjectVector<ResourceSlot, Copier_08a1def0> {
    ~ResourceVector()
    {
        destroy(start, finish);
        deallocate(start);
    }
    void clear() { FUN_08a1dbf0(this, start, finish); }
};

struct RowSet_08a1def0 {
    Row_08a1def0 *rows;
    int unk_04;
    ResourceVector used[2];

    ~RowSet_08a1def0()
    {
        used[0].clear();
        used[1].clear();
        delete[] rows;
    }
};

extern "C" void FUN_08a1def0(RowSet_08a1def0 *self) { self->~RowSet_08a1def0(); }
