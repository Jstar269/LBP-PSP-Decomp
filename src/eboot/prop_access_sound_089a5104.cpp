/* LBPMATCH module=EBOOT.BIN start=0x089a5104 end=0x089a5298 symbol=FUN_089a5104 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/property_0898a2e4.h"

struct State;
struct Object_089a5104 {
    void *vtable;
    char pad_04[0x91];
    bool hidden_unless_flagged;     /* the byte of the same name in target_ids.h */
    char pad_96[0x1b6];
    unsigned index;
    float unk_250;
    int unk_254;
    float unk_258;
    char pad_25c[0x54];
    bool active;
};

extern "C" State *FUN_08918d48();
extern "C" void FUN_08918988(State *state, unsigned value);
extern "C" void FUN_08a6cc04(Object_089a5104 *object);
extern "C" void FUN_08a6cf08(Object_089a5104 *object);

static inline void accessIndex(Object_089a5104 *object, float &number, bool set)
{
    if (set) {
        object->index = (int)number;
        FUN_08a6cc04(object);
        FUN_08a6cf08(object);
    } else {
        number = object->index;
    }
}

extern "C" void FUN_089a5104(Object_089a5104 *object, Property *property, int mode)
{
    if (mode == PROPERTY_SKIP)
        return;
    bool set = mode == PROPERTY_SET;
    switch (property->id) {
    case 22001:
        if (set)
            object->unk_250 = property->number;
        else
            property->number = object->unk_250;
        break;
    case 27001:
        if (set)
            object->hidden_unless_flagged = property->value != 1;
        else
            property->value = object->hidden_unless_flagged == 0;
        break;
    case 21001:
        if (set) {
            float number = property->number;
            object->unk_258 = number;
            if (object->active)
                FUN_08918988(FUN_08918d48(), (unsigned)(number * 1024.0f));
        } else {
            property->number = object->unk_258;
        }
        break;
    case 23001:
        accessIndex(object, property->number, set);
        break;
    }
}
