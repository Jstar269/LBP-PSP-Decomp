/* LBPMATCH module=EBOOT.BIN start=0x089a5298 end=0x089a54f0 symbol=FUN_089a5298 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/property_0898a2e4.h"

struct EmitterGadget;

extern "C" void FUN_08a4d740(EmitterGadget *self, float seconds);
extern "C" float FUN_08a4d9f8(EmitterGadget *self);
extern "C" void FUN_08a4d7c8(EmitterGadget *self, bool visible);
extern "C" bool FUN_08a4da00(EmitterGadget *self);
extern "C" void FUN_08a4d9c0(EmitterGadget *self, float value);
extern "C" float FUN_08a4d9b8(EmitterGadget *self);
extern "C" void FUN_08a4d9d0(EmitterGadget *self, float value);
extern "C" float FUN_08a4d9c8(EmitterGadget *self);
extern "C" void FUN_08a4d64c(EmitterGadget *self, float value);
extern "C" float FUN_08a4d9d8(EmitterGadget *self);
extern "C" void FUN_08a4d6ec(EmitterGadget *self, float period);
extern "C" float FUN_08a4d9e0(EmitterGadget *self);
extern "C" void FUN_08a4d738(EmitterGadget *self, int count);
extern "C" int FUN_08a4d9e8(EmitterGadget *self);
extern "C" void FUN_08a4df34(EmitterGadget *self, int count);
extern "C" int FUN_08a4d9f0(EmitterGadget *self);
extern "C" void FUN_089a4e60(PropertyAccess<EmitterGadget> *access, ResourceChoice *choice, int *status);

extern "C" void FUN_089a5298(EmitterGadget *emitter, Property *property, int mode)
{
    if (mode == PROPERTY_SKIP)
        return;
    PropertyAccess<EmitterGadget> access;
    access.object = emitter;
    access.set = mode == PROPERTY_SET;
    switch (property->id) {
    case 14007:
        if (access.set)
            FUN_08a4d740(emitter, property->number);
        else
            property->number = FUN_08a4d9f8(emitter);
        break;
    case 27001:
        if (access.set)
            FUN_08a4d7c8(emitter, property->value != 0);
        else
            property->value = FUN_08a4da00(emitter);
        break;
    case 12001:
        if (access.set)
            FUN_08a4d9c0(emitter, property->number);
        else
            property->number = FUN_08a4d9b8(emitter);
        break;
    case 12002:
        if (access.set)
            FUN_08a4d9d0(emitter, property->number);
        else
            property->number = FUN_08a4d9c8(emitter);
        break;
    case 14003:
        if (access.set)
            FUN_08a4d64c(emitter, property->number);
        else
            property->number = FUN_08a4d9d8(emitter);
        break;
    case 14004:
        if (access.set) {
            FUN_08a4d6ec(emitter, property->number);
        } else {
            property->number = FUN_08a4d9e0(emitter);
            if (property->number == 3.40282347e+38f)
                property->number = 0.0f;
        }
        break;
    case 14005:
        if (access.set)
            FUN_08a4d738(emitter, (int)property->number);
        else
            property->number = FUN_08a4d9e8(emitter);
        break;
    case 14006:
        if (access.set)
            FUN_08a4df34(emitter, (int)property->number);
        else
            property->number = FUN_08a4d9f0(emitter);
        break;
    case 11001:
    case 18001:
    case 35001:
        FUN_089a4e60(&access, &property->choices[0], &property->value);
        break;
    }
}
