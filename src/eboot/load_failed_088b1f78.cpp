/* LBPMATCH module=EBOOT.BIN start=0x088b1f78 end=0x088b2010 symbol=FUN_088b1f78 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/load_request_088b1f78.h"

struct Owner_088b1f78 {
    char unk_00[24];
    int pending;
};
extern "C" void FUN_089eac94(void *);

extern "C" void FUN_088b1f78(LoadRequest_088b1f78 **request, Owner_088b1f78 *owner)
{
    LoadRequest_088b1f78 *done = *request;
    void *data = done->loadedData();
    if (done->error == 0) {
        void **end = reinterpret_cast<void **>(static_cast<char *>(data) + done->size());
        for (void **item = static_cast<void **>(data); item < end; ++item)
            FUN_089eac94(*item);
    }
    if (data)
        FUN_08921170(request, &data, 0);
    owner->pending--;
}
