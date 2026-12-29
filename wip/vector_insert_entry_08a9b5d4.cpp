/* LBPMATCH module=EBOOT.BIN start=0x08a9b5d4 end=0x08a9b784 symbol=FUN_08a9b5d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/std_vector.h"
#include "lbp/entry_list_08a9b168.h"
#include "lbp/owned_string.h"

extern "C" void FUN_08a9d390(OwnedString *, unsigned);
extern "C" void FUN_08a9bff8(OwnedString *);
typedef VectorStorage<Entry_08a9b168> EntryVector_08a9b5d4;
extern "C" Entry_08a9b168 *FUN_08a9b400(Entry_08a9b168 *, Entry_08a9b168 *, Entry_08a9b168 *);
extern "C" Entry_08a9b168 *FUN_08a9b1e0(Entry_08a9b168 *, Entry_08a9b168 *, Entry_08a9b168 *, EntryVector_08a9b5d4 *);

extern "C" void FUN_08a9b5d4(EntryVector_08a9b5d4 *vec, Entry_08a9b168 *position, const Entry_08a9b168 &value)
{
    if (vec->finish != vec->end_of_storage) {
        Entry_08a9b168 *end = vec->finish;
        vec->construct(end, end[-1]);
        vec->finish = end + 1;
        Entry_08a9b168 copy = value;
        FUN_08a9b400(position, end - 1, end);
        OwnedString text;
        FUN_08a9d390(&text, copy.id);
        FUN_08a9bff8(&text);
        position->id = copy.id;
        position->unk_04 = copy.unk_04;
        position->head = copy.head;
    } else {
        unsigned count = vec->size();
        if (count == vec->max_size())
            FUN_08b886b0(DAT_08bb1740);
        unsigned capacity = vec->doubled(count);
        Entry_08a9b168 *start = vec->allocate(capacity);
        Entry_08a9b168 *finish = FUN_08a9b1e0(vec->start, position, start, vec);
        vec->construct(finish, value);
        ++finish;
        finish = FUN_08a9b1e0(position, vec->finish, finish, vec);
        for (Entry_08a9b168 *it = vec->start; it != vec->finish; ++it)
            it->~Entry_08a9b168();
        vec->deallocate(vec->start);
        vec->start = start;
        vec->finish = finish;
        vec->end_of_storage = start + capacity;
    }
}

// Remaining difference (7 words).
// The allocator argument move and the start pointer reload around the destruction loop differ.
// Tested memberwise copies, iterator and pointer destruction, member functions and allocator references.
// near miss from lane ad1229-p02 (unreviewed)
