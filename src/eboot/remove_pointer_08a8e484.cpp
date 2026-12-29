/* LBPMATCH module=EBOOT.BIN start=0x08a8e484 end=0x08a8e51c symbol=FUN_08a8e484 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"

struct Lists_08a8e484 {
    char pad_00[12];
    PayloadList lists[];
};

extern "C" void FUN_08a8e484(Lists_08a8e484 *self, void *key, unsigned index)
{
    PayloadList &list = self->lists[index];
    PayloadIterator it = list.begin();
    const PayloadIterator end = list.end();
    while (it != end) {
        PayloadIterator next = it;
        ++next;
        if (key == *it)
            Erase(it);
        it = next;
    }
}
