/* LBPMATCH module=EBOOT.BIN start=0x089a4e60 end=0x089a4f4c symbol=FUN_089a4e60 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/clear_visual_089dbc5c.cpp; exact match verified; names and types await human review. */
#include "lbp/visual_item.h"

struct Source_089a4e60 {
    void *object;
    unsigned char direct;
};
struct Target_089a4e60 {
    unsigned unk_00[7];
    BoundResource *resource;
    unsigned unk_20;
    void *value;
};

extern "C" void FUN_08a9d390(void *, void *);
extern "C" void FUN_08a9bff8(void *);
extern "C" void FUN_08a5032c(void *, void **);
extern "C" void FUN_08a50450(void *);
extern "C" void FUN_08a4e2a8(BoundResource **, void *);

extern "C" void FUN_089a4e60(Source_089a4e60 *source, Target_089a4e60 *target, int *status)
{
    BoundResource *resource;
    void *value;
    void *object = source->object;
    if (source->direct) {
        value = target->value;
        unsigned temporary[6];
        FUN_08a9d390(temporary, value);
        FUN_08a9bff8(temporary);
        FUN_08a5032c(object, &value);
        FUN_08a50450(source->object);
    } else {
        *status = 0;
        FUN_08a4e2a8(&resource, object);
        replaceResource(&target->resource, resource);
        if (resource)
            FUN_088050b8(resource);
    }
}
