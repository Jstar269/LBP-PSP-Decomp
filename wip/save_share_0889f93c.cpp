/* LBPMATCH module=EBOOT.BIN start=0x0889f93c end=0x0889fad8 symbol=FUN_0889f93c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/item_store_0889dfe0.h"

struct Record_0889f93c {
    unsigned size;
    int kind;
};
extern "C" {
void FUN_0889a8d0(const char *format, ...);
void FUN_0889d408(VectorStorage<unsigned> *, unsigned);
void FUN_0889e4c8(VectorStorage<unsigned> *, unsigned, const unsigned &);
void FUN_0889d530(VectorStorage<int> *, unsigned);
void FUN_0889eb88(VectorStorage<int> *, unsigned, const int &);
void FUN_0889dd04(VectorStorage<Text> *, unsigned);
void FUN_0889f784();
}

/* Reads the table at the start of the received data and starts on its first file. */
extern "C" void FUN_0889f93c(ItemStore_0889dfe0 *self)
{
    const int *from = reinterpret_cast<const int *>(self->memory);
    StdVectorBase<unsigned> &sizes = self->sizes; StdVector<int> &kinds = self->kinds;
    self->unk_20 = 1;
    FUN_0889a8d0(" AdhocShareIO::Save: Number of Files to write = %u \n", *from);
    self->count = *from++;
    FUN_0889d408(&sizes, self->count);
    FUN_0889e4c8(&sizes, self->count, 0);
    FUN_0889d530(&kinds, self->count);
    FUN_0889eb88(&kinds, self->count, 24);
    FUN_0889dd04(&self->names, self->count);
    self->index = 0;
    unsigned table = self->count * sizeof(Record_0889f93c) + sizeof(int); self->offset += table;
    for (int i = 0; i < self->count; ++i) {
        unsigned size = *from++;
        sizes.start[i] = size;
        int kind = *from++;
        kinds.start[i] = kind;
        FUN_0889a8d0(" AdhocShareIO::Save: File Index = %d , size = %u, type = %u \n", i, size, kind);
    }
    ItemStore_0889dfe0 &share = itemStore();
    if (share.index < share.count)
        FUN_0889f784();
}
// near miss, NOT exact: 103 of 103 words, 14 differ, register names only.
// Retail keeps &sizes in s5, i * 4 in s3 and i in s4; ours has &sizes in s3, i * 4 in s4 and i in s5.
// Tried: references or members in the calls and in the loop, while/for forms, a record pointer, setters, declaration order, the profiles gcc404x-Os, gcc402x-Os, gcc410-Os, gcc404xsg-Os and gcc404xs-O2.
// near miss from lane ad1227-b13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
