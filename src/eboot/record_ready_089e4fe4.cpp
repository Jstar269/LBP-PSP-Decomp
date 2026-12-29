/* LBPMATCH module=EBOOT.BIN start=0x089e4fe4 end=0x089e51e0 symbol=FUN_089e4fe4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" int FUN_08ad3088(void *lock);
extern "C" int FUN_08ad2810(void *lock);
struct Lock_089e4fe4 { int unk; };
extern "C" Lock_089e4fe4 DAT_08bef8f4;

struct Record_089e4fe4 { char bytes[640]; };

struct RecordPool_089e4fe4 {
    Record_089e4fe4 *base;
    Record_089e4fe4 **stack;
    int unk_08;
    int unk_0c;
    int top;

    void put(Record_089e4fe4 *record)
    {
        FUN_08ad3088(&DAT_08bef8f4);
        --top;
        stack[top] = record;
        FUN_08ad2810(&DAT_08bef8f4);
    }
};

struct Request_089e4fe4 {
    int pass; /* the pass it was made in; an older one is out of date */
    int error;
};

struct Item_089e4fe4 : Record_089e4fe4 {
    char unk_280[232];
    int state; /* 1: record is there, 0x10: it could not be read */
};

struct Owner_089e4fe4 {
    char unk_00[28];
    RecordPool_089e4fe4 records;
};

extern "C" {
extern Owner_089e4fe4 *DAT_08bf03d8;
extern int DAT_08bf31c0; /* number of the current pass */
void FUN_08aa9e14(Item_089e4fe4 *item);
void FUN_089e41e0(Owner_089e4fe4 *self, Item_089e4fe4 *item);
void FUN_089e4d4c(Owner_089e4fe4 *self, Item_089e4fe4 *item);
}

/* A record has been read: hands it to its item when the item's pass is still the current one. */
extern "C" void FUN_089e4fe4(Record_089e4fe4 *record, Request_089e4fe4 *request, Item_089e4fe4 *item)
{
    if (request->error != 0 || request->pass != DAT_08bf31c0) {
        DAT_08bf03d8->records.put(record);
        if (request->pass != DAT_08bf31c0)
            return;
        item->state |= 0x10;
        FUN_089e4d4c(DAT_08bf03d8, item);
        return;
    }
    *static_cast<Record_089e4fe4 *>(item) = *record;
    DAT_08bf03d8->records.put(record);
    FUN_08aa9e14(item);
    item->state |= 1;
    FUN_089e41e0(DAT_08bf03d8, item);
}
