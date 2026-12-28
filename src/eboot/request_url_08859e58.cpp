/* LBPMATCH module=EBOOT.BIN start=0x08859e58 end=0x0885a090 symbol=FUN_08859e58 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/scoreboard_url_08866a7c.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern char DAT_08baf3e8[], DAT_08baf3f0[], DAT_08baf3fc[], DAT_08baf20c[];
extern "C" void *FUN_08887898();
extern "C" void *FUN_088876b8();
extern "C" unsigned FUN_0888287c(void *, void *);

struct Request_08859e58 {
    char data[208];
    int mode;
};

extern "C" void FUN_08859e58(Request_08859e58 *self, int mode, int index)
{
    self->mode = mode;
    const char *kind = mode == 0 ? DAT_08baf3e8 : DAT_08baf3f0;
    char url[256];
    if (index >= 0) {
        const char *base = FUN_08887624();
        void *context = FUN_08887898();
        void *value = FUN_088876b8();
        unsigned id = FUN_0888287c(context, value);
        FUN_08ba0868(url, 256, DAT_08baf3fc, base, kind, id, index);
    } else {
        FUN_08ba0868(url, 256, DAT_08baf20c, FUN_08887624(), kind);
    }
    FUN_0885d244(self, url);
    if (self->mode == 2)
        FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(1024, 0)));
    else
        FUN_0885cc04(self, RequestHandle(), RequestHandle(requestBuffer(1024, 1)));
}
