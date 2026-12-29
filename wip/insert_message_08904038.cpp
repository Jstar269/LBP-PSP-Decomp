/* LBPMATCH module=EBOOT.BIN start=0x08904038 end=0x08904168 symbol=FUN_08904038 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/tree_insert_result.h"

struct MessageRef_08904038 {
    LockedRef *ptr;

    MessageRef_08904038(const MessageRef_08904038 &other) : ptr(other.ptr) { retainMessage(ptr); }
    ~MessageRef_08904038() { releaseMessage(ptr); }
};

struct Entry_08904038 {
    unsigned key;
    MessageRef_08904038 message;

    Entry_08904038(unsigned k, const MessageRef_08904038 &m) : key(k), message(m) {}
};

extern "C" {
    unsigned FUN_08903a50(LockedRef *message);
    RbNode *FUN_088b6828(RbTree *tree, const unsigned &key);
    InsertResult FUN_088b7874(RbTree *tree, const Entry_08904038 &entry);
}

struct MessageMap_08904038 {
    RbTree tree;

    bool has(const unsigned &key) { return FUN_088b6828(&tree, key) != &tree.header; }
    void insert(const Entry_08904038 &entry) { FUN_088b7874(&tree, entry); }
};

struct Messages_08904038 {
    char unk_00[16];
    MessageMap_08904038 map;
};

struct Outfit_08904038;
extern "C" void FUN_08903dd4(Messages_08904038 **waiting, const MessageRef_08904038 &message, Outfit_08904038 *outfit);

extern "C" void FUN_08904038(Messages_08904038 **waiting, const MessageRef_08904038 &message, Outfit_08904038 *outfit)
{
    if (*waiting) {
        unsigned key = FUN_08903a50(message.ptr);
        unsigned probe = key;
        if (!(*waiting)->map.has(probe))
            {
            MessageMap_08904038 &map = (*waiting)->map;
            map.insert(Entry_08904038(key, message));
        }
    } else {
        FUN_08903dd4(waiting, message, outfit);
    }
}
// Differs (2 words, one swap): retail loads *waiting before message.ptr; here message.ptr comes first.
// Ruled out: reference local, methods for adding, aggregate entry, make functions, other copy constructors of the reference, wrappers that return the insert result.
// near miss from lane ad1229-p27 (unreviewed)
