/* LBPMATCH module=EBOOT.BIN start=0x089a7c98 end=0x089a7ec4 symbol=FUN_089a7c98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/state_property_089a7c98.h"

extern "C" void FUN_089a7900(PropertyAccess<StateObject> *access, float *number);
extern "C" void FUN_089a7acc(PropertyAccess<StateObject> *access, float *number);
extern "C" void FUN_08a90950(StateObject *object, float value);
extern "C" void FUN_08a909cc(StateObject *object, float value);
extern "C" void FUN_08a90a48(StateObject *object, float value);
extern "C" void FUN_08a906a8(StateObject *object, int mode);
extern "C" void FUN_08a908e4(StateObject *object, float value);

static inline void accessMode(StateObject *object, Property *property, bool set)
{
    if (set)
        FUN_08a906a8(object, property->value);
    else
        property->value = object->part->state()->mode;
}

static inline void accessFirst(StateObject *object, Property *property, bool set)
{
    if (set)
        FUN_08a908e4(object, property->number);
    else
        property->number = object->part->state()->unk_00;
}

extern "C" void FUN_089a7c98(StateObject *object, Property *property, int mode)
{
    if (mode == PROPERTY_SKIP)
        return;
    PropertyAccess<StateObject> access;
    access.object = object;
    access.set = mode == PROPERTY_SET;
    switch (property->id) {
    case 4004:
        accessFirst(object, property, access.set);
        break;
    case 6001:
        accessFirst(object, property, access.set);
        break;
    case 10005:
        FUN_089a7acc(&access, &property->number);
        break;
    case 10006:
        FUN_089a7acc(&access, &property->number);
        break;
    case 10007:
        FUN_089a7900(&access, &property->number);
        break;
    case 10008:
        accessFirst(object, property, access.set);
        break;
    case 14001:
        if (access.set)
            FUN_08a90950(object, property->number);
        else
            property->number = object->part->state()->unk_04;
        break;
    case 14002:
        if (access.set)
            FUN_08a909cc(object, property->number);
        else
            property->number = object->part->state()->unk_08;
        break;
    case 14007:
        if (access.set)
            FUN_08a90a48(object, property->number);
        else
            property->number = object->part->state()->unk_0c;
        break;
    case 16001:
        accessMode(object, property, access.set);
        break;
    case 16002:
        accessMode(object, property, access.set);
        break;
    case 27001:
        if (access.set)
            object->hidden_unless_flagged = property->value != 1;
        else
            property->value = object->hidden_unless_flagged == 0;
        break;
    case 29001:
        accessFirst(object, property, access.set);
        break;
    case 34001:
        FUN_089a7acc(&access, &property->number);
        break;
    }
}
