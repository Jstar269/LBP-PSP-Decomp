/* LBPMATCH module=EBOOT.BIN start=0x0894ac6c end=0x0894acd4 symbol=FUN_0894ac6c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high; the iterator by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

struct Node;

struct Entry {
    int unk_00;
    int unk_04;
    Node *child;
};

typedef VectorIterator<Entry *> EntryIterator;

/* std::vector<Entry *> */
struct EntryVector : VectorStorage<Entry *> {
    EntryIterator begin() { return EntryIterator(start); }
    EntryIterator end() { return EntryIterator(finish); }
};

struct Node {
    char pad_00[0x0c];
    EntryVector children;
};

/* Counts the children, and theirs, whose word at 4 is 0. */
extern "C" int FUN_0894ac6c(Node *node)
{
    int count = 0;
    for (EntryIterator it = node->children.begin(); it != node->children.end(); ++it) {
        Entry *entry = *it;
        if (entry->unk_04 == 0) {
            count++;
            count += FUN_0894ac6c(entry->child);
        }
    }
    return count;
}
