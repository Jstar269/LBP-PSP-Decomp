/* LBPMATCH module=EBOOT.BIN start=0x08993198 end=0x08993294 symbol=FUN_08993198 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/message_handle.h"

struct KeyMessage_08993198 : RefCounted {
    int id;
    struct Value {
        int on;
        int key;
        int argument;
    } value;
};
struct KeyScreen_08993198 {
    char unk_00[16];
    int unk_10;
    char unk_14[8];
    int id;
    int key;
    char on;
};
struct Service_08993198;
extern Service_08993198 *DAT_08be8510;
extern "C" {
    int FUN_0880f278(Service_08993198 *, int mode, int argument, int key);
    int FUN_08992e04(KeyScreen_08993198 *, int argument);
    void FUN_0880b148(Service_08993198 *, bool);
    void FUN_089745b8(KeyScreen_08993198 *, MessageHandle);
}

/* Notes what message 7000 or 7001 asks for and starts it. */
extern "C" void FUN_08993198(KeyScreen_08993198 *self, const MessageHandle &handle)
{
    const KeyMessage_08993198 *message = static_cast<const KeyMessage_08993198 *>(handle.message);
    const KeyMessage_08993198::Value &value = message->value;
    if (message->id == 7000) {
        self->id = message->id;
        int argument = value.argument;
        int key = value.key;
        Service_08993198 *service = DAT_08be8510;
        self->on = value.on != 0;
        self->key = key;
        int mode = 2;
        if (self->on)
            mode = 1;
        FUN_0880f278(service, mode, argument, key);
        self->unk_10 = 13;
    } else if (message->id == 7001) {
        self->id = message->id;
        int argument = value.argument;
        self->on = value.on != 0;
        self->key = value.key;
        FUN_08992e04(self, argument);
    }
    FUN_0880b148(DAT_08be8510, true);
    FUN_089745b8(self, handle);
}
// NEAR: The arm of message 7000 loads the constant 2 four words later than retail does.
// Ruled out: every order of the three loads and two stores, the mode as ?:, as a preset value, with and without a local for the service.
// near miss from lane ad1227-m10 (unreviewed)
