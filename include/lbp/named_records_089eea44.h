#ifndef LBP_NAMED_RECORDS_089EEA44_H
#define LBP_NAMED_RECORDS_089EEA44_H
/* The list of named resources at 0x08bf374c: each record holds a resource, its table of items and its name. */
#include "lbp/resource_slot.h"

struct RecordTable { int unk_00; int count; };

struct NamedRecord {
    ResourceSlot resource;
    RecordTable *table;
    char name[80];
    NamedRecord *next;
    int uses;
    unsigned hash;

    NamedRecord(const char *name);
    ~NamedRecord() { resource = 0; }
};
extern NamedRecord *DAT_08bf374c;

#endif
