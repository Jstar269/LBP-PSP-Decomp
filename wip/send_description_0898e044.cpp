/* LBPMATCH module=EBOOT.BIN start=0x0898e044 end=0x0898e190 symbol=FUN_0898e044 lang=c++ cc=gcc404xs-Os */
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
#include "lbp/locked_message_ref.h"

struct Target_0898e044 {
    int unk_00[2];
};
struct Upload_0898e044 : LockedRef {
    char unk_08[32];
    int size;
    char *data;
    char unk_30[16];
    void (*finished)(void *, Blob_0898e044 *);
    Blob_0898e044 *argument;
};
struct UploadRef_0898e044 {
    Upload_0898e044 *p;
    UploadRef_0898e044(const UploadRef_0898e044 &);
    ~UploadRef_0898e044() { releaseMessage(p); }
};
extern "C" {
    Blob_0898e044 *FUN_08a9e838(unsigned size);
    UploadRef_0898e044 FUN_0883b1bc();
    void FUN_089211a8(Upload_0898e044 *, Target_0898e044);
    int FUN_0893773c(UploadRef_0898e044 *);
    void FUN_0898d980(void *, Blob_0898e044 *);
}

/* Writes a description into memory of the right size and sends it off. */
extern "C" void FUN_0898e044(const Description_0898e044 *self, Target_0898e044 target)
{
    Blob_0898e044 *blob = FUN_08a9e838(sizeof(Blob_0898e044));
    FUN_08921788(blob);
    EventTreeRef_0898e044 events(FUN_0898dea4(self, 0));
    FUN_0894c154(events.tree, blob, 0);
    int size = blob->size;
    blob->methods->reserve(blob, size, 1);
    FUN_0894c154(events.tree, blob, 0);
    UploadRef_0898e044 upload = FUN_0883b1bc();
    FUN_089211a8(upload.p, target);
    Upload_0898e044 *p = upload.p;
    p->size = size - 28;
    p->data = blob->data;
    p->finished = FUN_0898d980;
    p->argument = blob;
    FUN_0893773c(&upload);
}
// NEAR: Retail keeps the owned tree in memory at sp+0 and reads it again after each call; here it stays in a register.
// Ruled out: owner returned from an inline function, bound to a reference, static destroy by reference, array of one, base class owner.
// near miss from lane ad1227-m10 (unreviewed)
