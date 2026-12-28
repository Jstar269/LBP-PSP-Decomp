/* LBPMATCH module=EBOOT.BIN start=0x08a44af8 end=0x08a44b84 symbol=FUN_08a44af8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/remove_pointer_08a05c80.cpp; exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"

extern "C" void FUN_08a44af8(PayloadList *list)
{
    PayloadIterator current = list->begin();
    if (current != list->end()) {
        PayloadIterator next = current;
        while (++next != list->end()) {
            if (*current == *next)
                Erase(next);
            else
                current = next;
            next = current;
        }
    }
}
