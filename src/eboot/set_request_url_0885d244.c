/* LBPMATCH module=EBOOT.BIN start=0x0885d244 end=0x0885d290 symbol=FUN_0885d244 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/server_request_0885cb44.h"

extern char *strcpy(char *dst, const char *src);
extern struct Request_0887da9c *FUN_0885cb44(struct Sender_0885cb44 *self);
extern void FUN_0887d850(struct Request_0887da9c *request, const char *url);

void FUN_0885d244(struct Sender_0885cb44 *self, const char *url)
{
    char buf[256];

    strcpy(buf, url);
    if (self->request == 0) {
        self->request = FUN_0885cb44(self);
    }
    FUN_0887d850(self->request, buf);
}
