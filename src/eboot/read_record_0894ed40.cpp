/* LBPMATCH module=EBOOT.BIN start=0x0894ed40 end=0x0894ef8c symbol=FUN_0894ed40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the address of the chunk's data and the addresses of the texts are kept as numbers; names and types await human review. */
#include "lbp/named_record_0894d69c.h"

struct RecordData_0894ed40 {
    int values[4];
    int name;          /* addresses of the two texts */
    int second_name;
    unsigned char kind;
    unsigned char name_length;
    unsigned char second_name_length;
};
struct RecordChunk_0894ed40 {
    unsigned tag;
    int data;
};
struct RecordOwner_0894ed40 {
    void *vtable;
    int refs;
    void *vtable_08;
    NamedRecord_0894d69c *record;
};
struct RecordReader_0894ed40 {
    RecordOwner_0894ed40 *owner;
    int unk_04;
    int unk_08;
    int argument;
    int unk_10;
    void (*finish)(RecordRef_0894d69c *, int);
    int unk_18;
    RecordRef_0894d69c (*create)();
};

/* Reads one record from a chunk, hands it to the owner and then to the caller's function. */
extern "C" void FUN_0894ed40(RecordChunk_0894ed40 *chunk, int offset, RecordReader_0894ed40 *reader)
{
    RecordRef_0894d69c ref = reader->create();
    RecordData_0894ed40 *data = reinterpret_cast<RecordData_0894ed40 *>(offset + chunk->data);
    ref.record->values[0] = data->values[0];
    ref.record->values[1] = data->values[1];
    ref.record->values[2] = data->values[2];
    ref.record->values[3] = data->values[3];
    const char *name = reinterpret_cast<const char *>(data->name);
    const char *second_name = reinterpret_cast<const char *>(data->second_name);
    ref.record->kind = data->kind;
    unsigned char name_length = data->name_length;
    unsigned char second_name_length = data->second_name_length;
    if (name && name_length)
        ref.record->setName(name, name_length);
    if (second_name && second_name_length)
        ref.record->setSecondName(second_name, second_name_length);
    if (reader->owner)
        assignMessage(reader->owner->record, ref.record);
    if (reader->finish)
        reader->finish(&ref, reader->argument);
}
