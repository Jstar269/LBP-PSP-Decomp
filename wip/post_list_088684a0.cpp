/* LBPMATCH module=EBOOT.BIN start=0x088684a0 end=0x08868608 symbol=FUN_088684a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#define TIXML_INLINE_PRINTER_DTOR
#include "lbp/two_job_object_08868a88.h"

/* The type of lbp/file_callback_owner.h, which can't stand beside two_job_object_08868a88.h: they declare the lock functions differently. */
struct TextStream {
    virtual void v0();
    virtual void destroy();
    int refs;
    int unk_08[15];

    TextStream(unsigned length, const char *text);
};

extern "C" void FUN_08868330(Mid_08849d04 *, const RequestHandle &);

inline PostedRef *requestText_088684a0(const char *text)
{
    unsigned length = strlen(text);
    return reinterpret_cast<PostedRef *>(new TextStream(length + 1, text));
}

/* Prints the document with the queued list and starts the first job with the text. */
extern "C" void FUN_088684a0(Obj_08868a94 *self)
{
    self->document.LinkEndChild(self->list);
    self->list = 0;
    TiXmlPrinter printer;
    self->document.Accept(&printer);
    FUN_08868330(&self->first, RequestHandle(requestText_088684a0(printer.buffer.c_str())));
    self->state = self->started = 1;
}
// near miss, NOT exact (5 words).
// Differs in 5 words: the load of the printer's last string stands before the two stores here, after them in retail.
// Ruled out: two statements in either order (39 words).
// near miss from lane ad1227-m14 (unreviewed)
