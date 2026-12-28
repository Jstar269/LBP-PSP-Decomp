/* LBPMATCH module=EBOOT.BIN start=0x08a3fa40 end=0x08a3fad0 symbol=FUN_08a3fa40 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"
struct Owner_08a3fa40 { char unk_00[4]; PayloadList list; };
extern "C" void FUN_08a3fa40(Owner_08a3fa40 *self, void *key) {
    PayloadList *list = &self->list;
    for (PayloadIterator it = list->begin(), end = list->end(); it != end; ) {
        PayloadIterator next = it;
        ++next;
        if (*it == key)
            Erase(it);
        it = next;
    }
}
