/* LBPMATCH module=EBOOT.BIN start=0x088e5bf4 end=0x088e5f80 symbol=FUN_088e5bf4 lang=c++ cc=gcc404xs-Os rodata=0x08bb4950 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; a run of four functions, 0x088e5bf4, 0x088e5ccc, 0x088e5da4 and 0x088e5e7c; exact match verified; names and types await human review. */
/* Four searches of the second query: of the kinds 10, 11 and 12, and for a text. Each asks the service for the page.
   GCC puts out the last function of a file first, so the one at the lowest address stands last. */
#include "lbp/search_request_088e5bf4.h"

extern "C" void FUN_088e5ccc(Dat08beed8c *self, unsigned page)
{
    if (FUN_088e3e74(self, 11, page, DAT_08bb440c))
        sendRequest(self);
}

extern "C" void FUN_088e5da4(Dat08beed8c *self, unsigned page)
{
    if (FUN_088e3e74(self, 12, page, DAT_08bb440c))
        sendRequest(self);
}

extern "C" void FUN_088e5e7c(Dat08beed8c *self, const char *text, unsigned page)
{
    if (FUN_088e3e74(self, 13, page, DAT_08bb440c)) {
        FUN_088399bc(self->text, 128, DAT_08bb4794, text);
        sendRequest(self);
    }
}

extern "C" void FUN_088e5bf4(Dat08beed8c *self, unsigned page)
{
    if (FUN_088e3e74(self, 10, page, DAT_08bb440c))
        sendRequest(self);
}
