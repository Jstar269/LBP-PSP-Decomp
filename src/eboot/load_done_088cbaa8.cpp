/* LBPMATCH module=EBOOT.BIN start=0x088cbaa8 end=0x088cbb34 symbol=FUN_088cbaa8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/load_request_088b1f78.h"

struct Waiter_088cbaa8 {
    char unk_00[20];
    int state;
    char unk_18[8];
    int done;
    char unk_24[4];
    int retries;
};

extern "C" void FUN_088cbaa8(LoadRequest_088b1f78 **handle, Waiter_088cbaa8 *self)
{
    LoadRequest_088b1f78 *request = *handle;
    if (request->error == 0) {
        void *data = request->loadedData();
        FUN_08921170(handle, &data, 0);
        self->state = 3;
        self->retries = 8;
        self->done++;
    } else if (request->error == 2 && --self->retries > 0) {
        self->state = 3;
    } else {
        self->state = 6;
    }
}
