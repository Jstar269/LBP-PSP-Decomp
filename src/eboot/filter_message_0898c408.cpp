/* LBPMATCH module=EBOOT.BIN start=0x0898c408 end=0x0898c670 symbol=FUN_0898c408 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#define CHOICE_DATA_DTOR_CALL
#include "lbp/property_0898a2e4.h"

/* What was picked so far, as it goes out with messages 7000 and 7001. */
struct Picked_0898c408 {
    int all;
    unsigned key;
    int number;
};

struct Filter_0898c408 {
    int unk_00[2];
    Picked_0898c408 picked;
};

extern "C" MessageHandle FUN_0898c210(int id, const Picked_0898c408 &picked);

extern "C" MessageHandle FUN_0898c408(Filter_0898c408 *self, const MessageHandle &message)
{
    switch (menuMessage(message)->id) {
    case 12000: {
        Property property;
        property = messageProperty(message);
        self->picked.all = property.value == 11;
        return message;
    }
    case 11001: {
        ResourceChoice choice;
        choice = messageChoice(message);
        self->picked.key = choice.source.key;
        self->picked.all = 0;
        return message;
    }
    case 5000:
        self->picked.number = messageNumber(message);
        return FUN_0898c210(7000, self->picked);
    case 5008:
        self->picked.number = messageNumber(message);
        return FUN_0898c210(7001, self->picked);
    }
    return message;
}
