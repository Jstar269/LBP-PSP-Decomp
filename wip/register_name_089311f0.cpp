/* LBPMATCH module=EBOOT.BIN start=0x089311f0 end=0x089312c8 symbol=FUN_089311f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/std_tree.h"

struct NameEntry_089311f0 {
    unsigned hash;
    int value;
    NameEntry_089311f0(unsigned h, int v) : hash(h), value(v) {}
};
struct ValueEntry_089311f0 {
    int value;
    unsigned hash;
    ValueEntry_089311f0(int v, unsigned h) : value(v), hash(h) {}
};
extern "C" TreeInsertion FUN_08930ee8(RbTree *, const NameEntry_089311f0 &);
extern "C" TreeInsertion FUN_08930fd0(RbTree *, const ValueEntry_089311f0 &);
extern "C" unsigned FUN_08adbd60(const char *);

struct NameMap_089311f0 {
    RbTree tree;
    TreeInsertion insert(const NameEntry_089311f0 &entry) { return FUN_08930ee8(&tree, entry); }
};
struct ValueMap_089311f0 {
    RbTree tree;
    TreeInsertion insert(const ValueEntry_089311f0 &entry)
    {
        return FUN_08930fd0(&tree, entry);
    }
};
struct Registry_089311f0 {
    char unk_00[52];
    NameMap_089311f0 by_name;
    ValueMap_089311f0 by_value;
    char lock[4];
};
extern Registry_089311f0 *DAT_08bedb14;

/* Notes a name and its value in both directions; false when either is already there. */
extern "C" bool FUN_089311f0(const char *name, const int *value)
{
    Registry_089311f0 *registry = DAT_08bedb14;
    bool added = true;
    FUN_08ad3088(registry->lock);
    unsigned hash = ~FUN_08adbd60(name);
    if (!registry->by_name.insert(NameEntry_089311f0(hash, *value)).second
        || !registry->by_value.insert(ValueEntry_089311f0(*value, hash)).second)
        added = false;
    FUN_08ad2810(registry->lock);
    return added;
}
// NEAR: Only the frame is 16 bytes too small: the second insertion result stands at sp+32, not sp+48.
// Ruled out: named results, a result of another type built from the first one, a reference to the result, both tests in one or two conditions.
// near miss from lane ad1227-m10 (unreviewed)
