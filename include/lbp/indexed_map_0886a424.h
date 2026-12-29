#ifndef LBP_INDEXED_MAP_0886a424_H
#define LBP_INDEXED_MAP_0886a424_H
/* A std::map from indexed messages to numbers, and the object that counts what was added to it. */
#include "lbp/indexed_message.h"
#include "lbp/std_tree.h"

/* The pair of a key and its value; the key holds a reference to its message. */
struct IndexedMapEntry {
    IndexedMessage key;
    int value;
    IndexedMapEntry(const IndexedMessage &from, int number)
    {
        FUN_0884d5f4(&key, &from);
        value = number;
    }
    ~IndexedMapEntry() { releaseMessage(key.message); }
};

extern "C" TreeInsertion FUN_0886a2dc(RbTree *, const IndexedMapEntry &);     /* insert_unique */

struct IndexedMap : RbTree {
    TreeInsertion insert(const IndexedMapEntry &entry) { return FUN_0886a2dc(this, entry); }
};

/* The object that request_fields.h shows its C users as FieldRequest. */
struct IndexedMapOwner {
    char unk_00[200];
    IndexedMap map;
    char unk_e0[232];
    int added;
};

#endif
