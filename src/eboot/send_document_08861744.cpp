/* LBPMATCH module=EBOOT.BIN start=0x08861744 end=0x0886188c symbol=FUN_08861744 lang=c++ cc=gcc404xs-Os rodata=0x08baf320 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CLEAR
#include "lbp/request_handle.h"
#include "lbp/tinyxml.h"

struct Owner_08861744 {
    char unk_00[204];
    char request[372];
    TiXmlDocument document;
};

extern "C" {
    extern void *DAT_08bedba4;
    void FUN_08860f20(Owner_08861744 *);
    void FUN_088736d8(PostedRef *stream, unsigned size, const char *text);
    void FUN_0885e8b8(void *request, const char *url, const RequestHandle &source);
    void FUN_0887c328(void *manager, void *request);
}

/* The text with its final zero, copied into a memory stream of 68 bytes. */
inline PostedRef *textStream(const char *text)
{
    unsigned length = strlen(text);
    PostedRef *stream = FUN_08a9e838(68);
    FUN_088736d8(stream, length + 1, text);
    return stream;
}

/* 0x08860f20 fills the document; its text goes to the server under the given path. */
extern "C" void FUN_08861744(Owner_08861744 *self, const char *path)
{
    char url[256];
    snprintf(url, sizeof(url), "%s%s", FUN_08887624(), path);
    FUN_08860f20(self);
    TiXmlPrinter printer;
    self->document.Accept(&printer);
    RequestHandle source(textStream(printer.buffer.c_str()));
    self->document.Clear();
    FUN_0885e8b8(self->request, url, source);
    FUN_0887c328(DAT_08bedba4, self->request);
}
