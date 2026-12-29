/* LBPMATCH module=EBOOT.BIN start=0x088bc32c end=0x088bc46c symbol=FUN_088bc32c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/tree_insert_result.h"
#include "lbp/counted_ref_0888cddc.h"

struct Request_088bc32c : LockedRef {
    char unk_08[20];
    const char *path;
};

struct Entry_088bc32c {
    unsigned key;
    CountedRef<Request_088bc32c> request;
    Entry_088bc32c(unsigned k, const CountedRef<Request_088bc32c> &r) : key(k), request(r) {}
};

struct Owner_088bc32c {
    char unk_00[96];
    RbTree requests;
};

extern "C" {
    RbNode *FUN_088bb97c(RbTree *tree, const unsigned &key);
    InsertResult FUN_088bc244(RbTree *tree, const Entry_088bc32c &entry);
}

/* Hashes a path. */
inline unsigned hashOf(const char *path)
{
    unsigned hash = FUN_08a9d790(TextView(path));
    ignore(TextView(path));
    return hash;
}

inline InsertResult insertEntry(RbTree &tree, const Entry_088bc32c &entry)
{
    return FUN_088bc244(&tree, entry);
}

/* Files a request under the hash of its path, unless one is there. */
extern "C" void FUN_088bc32c(const CountedRef<Request_088bc32c> &request, Owner_088bc32c *owner)
{
    unsigned key = hashOf(request.object->path);
    if (FUN_088bb97c(&owner->requests, key) == &owner->requests.header) {
        insertEntry(owner->requests, Entry_088bc32c(key, request));
    }
}
