/* LBPMATCH module=EBOOT.BIN start=0x0894b890 end=0x0894bc0c symbol=FUN_0894b890 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/output_stream_0894b890.h"
#include "lbp/std_vector.h"

#define LBP_EVENT_VIRTUAL
#include "lbp/event_queue_0894b.h"

extern "C" int FUN_0894ac6c(EventQueue_0894b *node);

static inline void writeWord(Buffer_08906050 *out, const unsigned char *word)
{
    out->write(word, 4);
}

extern "C" void FUN_0894b890(EventQueue_0894b *node, Buffer_08906050 *out, int swap, int mode)
{
    unsigned sentinel = ~0u;
    unsigned length;
    out->write(&node->tag, 4);
    if (node->state == 2) {
        writeWord(out, reinterpret_cast<const unsigned char *>(&sentinel));
        length = static_cast<unsigned int>(FUN_0894ac6c(node)) * 12u;
        if (swap == 1) {
            length = swapWord_0894b890(length);
        }
        writeWord(out, reinterpret_cast<const unsigned char *>(&length));
        EventVector_0894b &children = node->events;
        for (VectorIterator<Event_0894b *> it(children.start); it != VectorIterator<Event_0894b *>(children.finish); ++it) {
            (*it)->write(out, swap, mode);
        }
        return;
    }
    unsigned int first;
    switch (mode) {
    case 0:
        first = node->offset;
        if (swap == 1) {
            first = swapWord_0894b890(first);
        }
        writeWord(out, reinterpret_cast<const unsigned char *>(&first));
        break;
    case 1:
        first = node->offset - out->pos;
        if (swap == 1) {
            first = swapWord_0894b890(first);
        }
        writeWord(out, reinterpret_cast<const unsigned char *>(&first));
    }
    length = node->size;
    if (swap == 1) {
        length = swapWord_0894b890(length);
    }
    writeWord(out, reinterpret_cast<const unsigned char *>(&length));
}
