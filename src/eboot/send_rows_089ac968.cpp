/* LBPMATCH module=EBOOT.BIN start=0x089ac968 end=0x089acacc symbol=FUN_089ac968 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#define SELECTION_ENTRY_INLINE_DTOR
#include "lbp/selection_entry_08962538.h"

struct Message_089ac968 : RefCounted {
    int id;
    int value;
};
struct List_089ac968 : MessageSender {
    char unk_0c[92];
    int kind;
};
extern "C" MessageHandle FUN_0899f628(int id, const SelectionBody_08962578 &);

/* Answers message 5007 with message 12000 and three empty entries. */
extern "C" int FUN_089ac968(List_089ac968 *self, const MessageHandle &handle)
{
    const Message_089ac968 *message = static_cast<const Message_089ac968 *>(handle.message);
    if (message->id == 5007) {
        SelectionBody_08962578 rows(self->kind, message->value);
        self->send(FUN_0899f628(12000, rows));
        return 0;
    }
    return 1;
}
