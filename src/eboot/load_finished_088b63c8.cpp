/* LBPMATCH module=EBOOT.BIN start=0x088b63c8 end=0x088b6480 symbol=FUN_088b63c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/load_request_088b1f78.h"

struct NamedResource;
extern "C" void FUN_088050b8(NamedResource *);

struct Owner_088b63c8 {
    char unk_00[100];
    NamedResource *resource;
    void release()
    {
        NamedResource *old = resource;
        resource = 0;
        if (old)
            FUN_088050b8(old);
    }
};

extern "C" void FUN_088b63c8(LoadRequest_088b1f78 **handle, Owner_088b63c8 *owner)
{
    LoadRequest_088b1f78 *request = *handle;
    void *data = request->loadedData();
    if (request->error == 0) {
        request->target->loaded(LoadId_088b1f78(request->id), &data, request->size(), true);
    } else {
        request->target->loaded(LoadId_088b1f78(request->id), &data, request->size(), false);
        if (owner)
            owner->release();
    }
}
