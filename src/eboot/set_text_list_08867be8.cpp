/* LBPMATCH module=EBOOT.BIN start=0x08867be8 end=0x08867d08 symbol=FUN_08867be8 lang=c++ cc=gcc404xs-Os rodata=0x08bb00c0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CLEAR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/request_handle.h"
#include "lbp/tinyxml.h"

/* A counted copy of a UTF-16 text (constructor 0x08877034). */
struct WideText_08877034 : PostedRef {
    unsigned short *text;
    unsigned length;
    WideText_08877034(const unsigned short *from);
};

struct Owner_08867be8 {
    char unk_00[740];
    TiXmlElement *text_list;
    bool unk_2e8;
    int count;
};

extern "C" void FUN_08867808(Owner_08867be8 *, const RequestHandle &text);     /* adds a "text" element with the id count */

extern "C" void FUN_08867be8(Owner_08867be8 *self, const unsigned short *const *texts, unsigned count)
{
    self->unk_2e8 = false;
    self->count = 0;
    if (self->text_list)
        self->text_list->Clear();
    else
        self->text_list = new TiXmlElement("textList");
    for (unsigned i = 0; i < count; i++)
        FUN_08867808(self, RequestHandle(new WideText_08877034(texts[i])));
}
