/* LBPMATCH module=EBOOT.BIN start=0x08a9ba00 end=0x08a9ba90 symbol=FUN_08a9ba00 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"
extern "C" char *FUN_08a9b9ac(void *, int, const char *, const char *);

extern "C" void FUN_08a9ba00(VectorStorage<char> *vec, unsigned capacity)
{
    if (vec->capacity() < capacity) {
        unsigned size = vec->size();
        char *start = FUN_08a9b9ac(vec, capacity, vec->start, vec->finish);
        vec->deallocate(vec->start);
        vec->start = start;
        vec->finish = start + size;
        vec->end_of_storage = start + capacity;
    }
}
