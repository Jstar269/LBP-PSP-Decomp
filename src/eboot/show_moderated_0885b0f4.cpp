/* LBPMATCH module=EBOOT.BIN start=0x0885b0f4 end=0x0885b3a0 symbol=FUN_0885b0f4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the local entries_size (it makes the count be read before operator new); exact match verified; names and types await human review. */
#include "lbp/moderated_upload_0885b0f4.h"

/* An entry is 62 bytes: <resource>, 40 hex digits, </resource> and the line end. The buffer allows 63. */
extern "C" int FUN_0885b0f4(ModeratedRequest<ContentHash> *self)
{
    char url[256];
    self->document.Clear();
    const char *base = FUN_08887624();
    snprintf(url, 256, "%s/showModerated", base);
    FUN_0885d244(self, url);
    const int entries_size = self->count * 63;
    TextStream *stream = new TextStream(entries_size + 64);
    RequestHandle body(stream);
    char *out = stream->data();
    strcpy(out, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<resources>\n");
    out += 51;
    for (int i = 0; i < self->count; i++) {
        strcpy(out, "<resource>");
        FUN_08878754(&self->items[i], out + 10);
        strcpy(out + 50, "</resource>\n");
        out += 62;
    }
    strcpy(out, "</resources>");
    FUN_08873454(stream);
    FUN_0885cc04(self, RequestHandle(requestSourceCopy(body)), RequestHandle(requestBuffer(1024, 1)));
    return FUN_0885cc5c(self);
}
