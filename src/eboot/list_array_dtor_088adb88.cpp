/* LBPMATCH module=EBOOT.BIN start=0x088adb88 end=0x088adcb8 symbol=FUN_088adb88 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_088e0738.c; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"
struct List_088adb88 : ListLink {
    ~List_088adb88() {
        ListLink *node = next;
        while (node != this) {
            ListLink *after = node->next;
            FUN_08adbc24(game_heap(), node, sizeof(KeyNode));
            node = after;
        }
    }
};
struct Owner_088adb88 {
    char unk_00[8];
    char *buffer;
    List_088adb88 list;
    List_088adb88 *first, *second;
};
extern "C" void FUN_088adb88(Owner_088adb88 *self)
{
    delete[] self->buffer;
    delete[] self->first;
    delete[] self->second;
    self->list.~List_088adb88();
}
