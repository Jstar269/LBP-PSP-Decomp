/* LBPMATCH module=EBOOT.BIN start=0x0894d69c end=0x0894d90c symbol=FUN_0894d69c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_queue_0894b.h"
#include "lbp/named_record_0894d69c.h"
#include "lbp/tree_insert_result.h"

struct RecordWriter_0894d69c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void writeName(EventQueue_0894b *, const char *, unsigned char, unsigned);
};
/* A record under the checksum of its name: the value of the map. */
struct RecordEntry_0894d69c {
    unsigned checksum;
    RecordRef_0894d69c ref;

    RecordEntry_0894d69c(unsigned sum, const RecordRef_0894d69c &r) : checksum(sum), ref(r) {}
};

extern "C" {
    EventQueue_0894b *FUN_0894b31c(EventQueue_0894b *);
    void FUN_0894b568(EventQueue_0894b *, const void *, int size, int count);
    void FUN_0894b3e4(EventQueue_0894b *, int);
    unsigned FUN_08adbd60(const char *);
}
extern "C" InsertResult FUN_088bc244(RbTree *, const RecordEntry_0894d69c &);   /* _Rb_tree::insert_unique */

/* std::map<unsigned, RecordRef>. */
struct RecordMap_0894d69c {
    RbTree tree;

    InsertResult insert(const RecordEntry_0894d69c &entry)
    {
        InsertResult result = FUN_088bc244(&tree, entry);
        return InsertResult(result.first, result.second);
    }
};
struct RecordStoreBase_0894d69c {
    virtual void v0();
};
struct RecordStore_0894d69c : RecordStoreBase_0894d69c, RecordWriter_0894d69c {
    char unk_08[64];
    RecordMap_0894d69c records;
};

template <class T>
inline void writeValue(EventQueue_0894b *list, T value)
{
    FUN_0894b568(list, &value, sizeof(value), 1);
}
/* Adds a list under a four-character tag. */
inline EventQueue_0894b *addList(EventQueue_0894b *parent, unsigned tag)
{
    EventQueue_0894b *list = FUN_0894b31c(parent);
    list->tag = tag;
    return list;
}

/* Writes a record as a "CRSR" list with a "DATA" list in it and remembers the record. */
extern "C" EventQueue_0894b *FUN_0894d69c(RecordStore_0894d69c *self, EventQueue_0894b *parent, const RecordRef_0894d69c &ref)
{
    EventQueue_0894b *outer = addList(parent, 0x43525352);
    EventQueue_0894b *data = addList(outer, 0x41544144);
    writeValue(data, ref.record->values[0]);
    writeValue(data, ref.record->values[1]);
    writeValue(data, ref.record->values[2]);
    writeValue(data, ref.record->values[3]);
    unsigned checksum = ~FUN_08adbd60(ref.record->name);
    self->writeName(data, ref.record->name, ref.record->name_length, checksum);
    unsigned second = ~FUN_08adbd60(ref.record->second_name);
    self->writeName(data, ref.record->second_name, ref.record->name_length, second);
    writeValue(data, ref.record->kind);
    writeValue(data, ref.record->name_length);
    writeValue(data, ref.record->name_length);
    FUN_0894b3e4(data, 4);
    self->records.insert(RecordEntry_0894d69c(checksum, ref));
    return outer;
}
