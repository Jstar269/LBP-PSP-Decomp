/* LBPMATCH module=EBOOT.BIN start=0x08857bdc end=0x08857cfc symbol=FUN_08857bdc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/copy_result_08864b30.cpp; exact match verified; names and types await human review. */
#include "lbp/posted_message.h"

struct Owner_08857bdc;
typedef void (*Callback_08857bdc)(Owner_08857bdc *);
struct Buffer_08857bdc {
    virtual void v0();
    virtual void v1();
    virtual void *allocate(unsigned);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void start(Callback_08857bdc, Owner_08857bdc *, int, int);
    unsigned storage[3];
};
struct Data_08857bdc : PostedRef {
    char unk_08[28];
    const void *data;
    unsigned length;
};
struct Owner_08857bdc {
    char unk_00[636];
    Buffer_08857bdc *buffer;
    char unk_280[48];
    Data_08857bdc *source;
};
extern "C" void FUN_08957550(Buffer_08857bdc *);
extern "C" void *FUN_08b9e7a8(void *, const void *, unsigned);
extern "C" void FUN_0885778c(Owner_08857bdc *);

extern "C" void FUN_08857bdc(Owner_08857bdc *owner, Data_08857bdc *const &source)
{
    assignMessage(owner->source, source);
    unsigned length = source->length;
    const void *data = source->data;
    Buffer_08857bdc *buffer = reinterpret_cast<Buffer_08857bdc *>(FUN_08a9e838(sizeof(Buffer_08857bdc)));
    FUN_08957550(buffer);
    owner->buffer = buffer;
    FUN_08b9e7a8(buffer->allocate(length), data, length);
    owner->buffer->start(FUN_0885778c, owner, 0, 1);
}
