/* LBPMATCH module=EBOOT.BIN start=0x08a2e8cc end=0x08a2e9a0 symbol=FUN_08a2e8cc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/element_pool.h"

/* ElementPool::init(), except that the capacity is read again before the elements are stored. */
extern "C" void FUN_08a2e8cc(ElementPool<20> *pool, int count, bool flag)
{
    typedef ElementPool<20>::Element Element;
    if (pool->elements != 0)
        FUN_08adb8a4(pool->elements);
    pool->elements = 0;
    pool->free_slots = 0;
    pool->capacity = count;
    pool->used = 0;
    if (count > 0) {
        char *block = static_cast<char *>(FUN_08adb810(pool->elements_size(count) + count * sizeof(Element *), 16, 0, 0));
        Element *elements = reinterpret_cast<Element *>(block);
        int n = pool->capacity;
        pool->elements = elements;
        Element **slots = reinterpret_cast<Element **>(block + pool->elements_size(n));
        pool->free_slots = slots;
        for (int i = 0; i < n; i++)
            slots[i] = &elements[i];
    }
    pool->flag = flag;
}
