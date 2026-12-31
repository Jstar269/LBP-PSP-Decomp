/* LBPMATCH module=EBOOT.BIN start=0x089a825c end=0x089a8560 symbol=FUN_089a825c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/state_property_089a7c98.h"

extern "C" void FUN_089a7ec4(PropertyAccess<StateObject> *access, float *number);
extern "C" void FUN_089a8090(PropertyAccess<StateObject> *access, float *number);
extern "C" void FUN_08a7694c(StateObject *object, float value);
extern "C" void FUN_08a769c8(StateObject *object, float value);
extern "C" void FUN_08a76a44(StateObject *object, float value);
extern "C" void FUN_08a76fb8(StateObject *object, bool on);
extern "C" void FUN_08a76694(StateObject *object, int mode);
extern "C" void FUN_08a76ac0(StateObject *object, bool on);
extern "C" void FUN_08a768d0(StateObject *object, float value);

static inline void accessMode(StateObject *object, Property *property, bool set)
{
    if (set)
        FUN_08a76694(object, property->value);
    else
        property->value = object->part->state()->mode;
}

static inline void accessSwitch(StateObject *object, int &value, bool set)
{
    if (set)
        FUN_08a76ac0(object, value == 1);
    else
        value = (float)object->part->state()->unk_14 != 0.0f;
}

static inline void accessFirst(StateObject *object, Property *property, bool set)
{
    if (set)
        FUN_08a768d0(object, property->number);
    else
        property->number = object->part->state()->unk_00;
}

extern "C" void FUN_089a825c(StateObject *object, Property *property, int mode)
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
        FUN_089a8090(&access, &property->number);
        break;
    case 10006:
        FUN_089a8090(&access, &property->number);
        break;
    case 10007:
        FUN_089a7ec4(&access, &property->number);
        break;
    case 10008:
        accessFirst(object, property, access.set);
        break;
    case 14001:
        if (access.set)
            FUN_08a7694c(object, property->number);
        else
            property->number = object->part->state()->unk_04;
        break;
    case 14002:
        if (access.set)
            FUN_08a769c8(object, property->number);
        else
            property->number = object->part->state()->unk_08;
        break;
    case 14007:
        if (access.set)
            FUN_08a76a44(object, property->number);
        else
            property->number = object->part->state()->unk_0c;
        break;
    case 15001:
        if (access.set)
            FUN_08a76fb8(object, property->value == 1);
        else
            property->value = object->part->kind == 18;
        break;
    case 16001:
        accessMode(object, property, access.set);
        break;
    case 16002:
        accessMode(object, property, access.set);
        break;
    case 17001:
        accessSwitch(object, property->value, access.set);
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
        FUN_089a8090(&access, &property->number);
        break;
    }
}
