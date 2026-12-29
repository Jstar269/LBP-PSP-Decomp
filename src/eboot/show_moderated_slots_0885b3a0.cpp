/* LBPMATCH module=EBOOT.BIN start=0x0885b3a0 end=0x0885b670 symbol=FUN_0885b3a0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the local entries_size (it makes the count be read before operator new); exact match verified; names and types await human review. */
#include "lbp/moderated_upload_0885b0f4.h"

/* An entry is 21 bytes at most: <Id>, the number, </Id> and the line end. The buffer allows 22. */
extern "C" int FUN_0885b3a0(ModeratedRequest<int> *self)
{
    char url[256];
    self->document.Clear();
    const char *base = FUN_08887624();
    snprintf(url, 256, "%s/showModeratedSlots", base);
    FUN_0885d244(self, url);
    const int entries_size = self->count * 22;
    TextStream *stream = new TextStream(entries_size + 60);
    RequestHandle body(stream);
    char *out = stream->data();
    strcpy(out, "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<SlotIds>\n");
    out += 49;
    for (int i = 0; i < self->count; i++) {
        strcpy(out, "<Id>");
        out += 4;
        out += snprintf(out, 12, "%d", self->items[i]);
        strcpy(out, "</Id>\n");
        out += 6;
    }
    strcpy(out, "</SlotIds>");
    FUN_08873454(stream);
    FUN_0885cc04(self, RequestHandle(requestSourceCopy(body)), RequestHandle(requestBuffer(1024, 1)));
    return FUN_0885cc5c(self);
}
