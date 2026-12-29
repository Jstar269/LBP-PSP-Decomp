/* LBPMATCH module=EBOOT.BIN start=0x08a5c2f4 end=0x08a5c384 symbol=FUN_08a5c2f4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"
struct Owner_08a5c2f4 {
    char pad_00[524];
    PayloadList list;
};

extern "C" void FUN_08a5c2f4(Owner_08a5c2f4 *self, void *key)
{
    PayloadList *list = &self->list;
    for (PayloadIterator it = list->begin(), end = list->end(); it != end; ) {
        PayloadIterator next = it;
        ++next;
        if (*it == key)
            Erase(it);
        it = next;
    }
}
