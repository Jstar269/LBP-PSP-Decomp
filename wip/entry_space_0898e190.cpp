/* LBPMATCH module=EBOOT.BIN start=0x0898e190 end=0x0898e2dc symbol=FUN_0898e190 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* The event tree a description is written from, and the memory it is written to. */
#include "lbp/rd2a_vector.h"

struct Blob_0898e044;
extern "C" {
    void FUN_08921788(Blob_0898e044 *);
    void FUN_08921858(Blob_0898e044 *);
    void FUN_08921a38(Blob_0898e044 *);
}
struct BlobMethods_0898e044 {
    void *unk_00;
    void (*destroy)(Blob_0898e044 *);
    void (*reserve)(Blob_0898e044 *, int size, int);
};
struct Blob_0898e044 {
    const BlobMethods_0898e044 *methods;
    char *data;
    int unk_08;
    int size;
    int unk_10;
    int unk_14;
    int unk_18;

    Blob_0898e044() { FUN_08921788(this); }
    ~Blob_0898e044() { FUN_08921a38(this); }
};
struct EventTree_0898e044;
extern "C" {
    void FUN_0894a8d8(EventTree_0898e044 *);
    void FUN_08adb8a4(void *);
    void FUN_0894c154(EventTree_0898e044 *, Blob_0898e044 *, int);
}
struct Description_0898e044;
struct EventNode_0898e044;
extern "C" EventTree_0898e044 *FUN_0898dea4(const Description_0898e044 *, EventNode_0898e044 **last);

struct EventTreeDeleter_0898e044 {
    static void destroy(EventTree_0898e044 *tree)
    {
        FUN_0894a8d8(tree);
        FUN_08adb8a4(tree);
    }
};
/* Owns the tree. */
struct EventTreeRef_0898e044 : EventTreeDeleter_0898e044 {
    EventTree_0898e044 *tree;
    EventTreeRef_0898e044(EventTree_0898e044 *t) : tree(t) {}
    ~EventTreeRef_0898e044()
    {
        if (tree)
            destroy(tree);
    }
};

struct Entry_0898e190 {
    int unk_00, unk_04, unk_08;
    char name[64];
};
extern "C" {
    unsigned FUN_08946920(unsigned size);
    void FUN_0894b568(EventNode_0898e044 *, const void *data, int size, int count);
}

inline void writeWord(EventNode_0898e044 *node, int value)
{
    FUN_0894b568(node, &value, sizeof(value), 1);
}

/* How many bytes a description grows by when it gets more entries. */
extern "C" unsigned FUN_0898e190(const Description_0898e044 *self, unsigned count)
{
    EventNode_0898e044 *last = 0;
    EventTreeRef_0898e044 events(FUN_0898dea4(self, &last));
    Blob_0898e044 blob;
    FUN_0894c154(events.tree, &blob, 0);
    unsigned before = FUN_08946920(blob.size);
    Entry_0898e190 entry;
    for (unsigned i = 0; i < count; ++i) {
        EventNode_0898e044 *node = last;
        writeWord(node, entry.unk_00);
        writeWord(node, entry.unk_04);
        writeWord(node, entry.unk_08);
        FUN_0894b568(node, entry.name, 1, sizeof(entry.name));
    }
    FUN_08921858(&blob);
    FUN_0894c154(events.tree, &blob, 0);
    return FUN_08946920(blob.size) - before;
}
// NEAR: Retail keeps the owned tree in memory at sp+0 and reads it again after each call; here it stays in a register.
// With tree and last node in one struct 80 words come out, all but the stack slots (the word written stands in front of the struct).
// near miss from lane ad1227-m10 (unreviewed)
