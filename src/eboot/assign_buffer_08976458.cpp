/* LBPMATCH module=EBOOT.BIN start=0x08976458 end=0x0897656c symbol=FUN_08976458 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/queue_dtor_0886ad58.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/locked_tree_heap.h"
extern "C" void FUN_08adb8a4(void *);

struct Count_08976458 { int refs; };
struct Buffer_08976458 {
    void *data;
    Count_08976458 *count;

    void assign(const Buffer_08976458 &source)
    {
        Count_08976458 *incoming = source.count;
        void *bytes = source.data;
        retainMessage(incoming);
        Count_08976458 *old = count;
        void *previous = data;
        count = incoming;
        data = bytes;
        if (old) {
            FUN_08ad3088(&DAT_08bef8f4);
            int remaining = --old->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!remaining) {
                if (previous) FUN_08adb8a4(previous);
                freeTreeNode(old, sizeof(*old));
            }
        }
    }
};
struct Record_08976458 { unsigned first, second; Buffer_08976458 buffer; };

extern "C" Record_08976458 *FUN_08976458(Record_08976458 *self, const Record_08976458 *source)
{
    self->first = source->first;
    self->second = source->second;
    self->buffer.assign(source->buffer);
    return self;
}
