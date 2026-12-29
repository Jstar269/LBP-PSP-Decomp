#ifndef LBP_TEXT_STREAM_0885B0F4_H
#define LBP_TEXT_STREAM_0885B0F4_H
/* The counted memory stream (68 bytes, vtable 0x08bb0548): an empty buffer to fill (0x0887367c) or a copied text
   (0x088736d8); 0x08873608 lets it make its buffer with a function of the caller. */
#include "lbp/posted_ref.h"

struct TextStream : PostedRef {
    virtual void v2();
    virtual void v3();
    virtual void fail();
    virtual void succeed();
    virtual void v6();
    virtual char *data();   /* the buffer */
    virtual unsigned size();
    int unk_08[15];

    TextStream(unsigned capacity);
    TextStream(unsigned length, const char *text);
};
#endif
