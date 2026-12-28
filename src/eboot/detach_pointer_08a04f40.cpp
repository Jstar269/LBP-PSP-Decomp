/* LBPMATCH module=EBOOT.BIN start=0x08a04f40 end=0x08a04ffc symbol=FUN_08a04f40 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/remove_pointer_08a05c80.cpp; exact match verified; names and types await human review. */
#include "lbp/pointer_list_erase.h"
struct Child_08a04f40 {
    virtual void slot0();
    virtual void release();
    char unk_04[200];
    void *owner;
};
struct Owner_08a04f40 {
    char unk_00[68];
    int count;
    char unk_48[12];
    PayloadList children;
};
extern "C" void FUN_08a04f40(Owner_08a04f40 *self, Child_08a04f40 *child) {
    child->owner = 0;
    removePointer(&self->children, child);
    child->release();
    --self->count;
}
