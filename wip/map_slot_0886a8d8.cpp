/* LBPMATCH module=EBOOT.BIN start=0x0886a8d8 end=0x0886a99c symbol=FUN_0886a8d8 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" int FUN_08b9e714(const void *, const void *, unsigned);
extern "C" void *FUN_08a9e838(unsigned);

struct Digest_0886a8d8 {
    char unk_00[12];
    char bytes[20];
};
struct Key_0886a8d8 {
    int kind;
    Digest_0886a8d8 *digest;
    int length;
    int compare(const Key_0886a8d8 &other) const
    {
        if (length || other.length)
            return length - other.length;
        return FUN_08b9e714(digest->bytes, other.digest->bytes, 20);
    }
    bool operator<(const Key_0886a8d8 &other) const { return compare(other) < 0; }
};
struct Entry_0886a8d8 {
    Key_0886a8d8 key;
    int value;
};
extern "C" void FUN_0884d5f4(Key_0886a8d8 *, const Key_0886a8d8 &);
extern "C" void FUN_08868d78(Entry_0886a8d8 *);

struct Node_0886a8d8 {
    char unk_00[16];
    Entry_0886a8d8 entry;
};
struct Map_0886a8d8 {
    int compare;
    Node_0886a8d8 *header;
};
extern "C" Node_0886a8d8 *FUN_08868ed8(Map_0886a8d8 *, const Key_0886a8d8 &);
extern "C" Node_0886a8d8 *FUN_0886a604(Map_0886a8d8 *, Node_0886a8d8 *, const Entry_0886a8d8 &);

struct Pair_0886a8d8 : Entry_0886a8d8 {
    Pair_0886a8d8(const Key_0886a8d8 &from) { FUN_0884d5f4(&key, from); value = 0; }
    ~Pair_0886a8d8() { FUN_08868d78(this); }
};

extern "C" int *FUN_0886a8d8(Map_0886a8d8 *self, const Key_0886a8d8 &key)
{
    Node_0886a8d8 *node = FUN_08868ed8(self, key);
    if (node == reinterpret_cast<Node_0886a8d8 *>(&self->header) || key < node->entry.key)
        node = FUN_0886a604(self, node, Pair_0886a8d8(key));
    return &node->entry.value;
}
// memcmp block: retail places it out of line after the insert path; ours right after the subtraction. Tried forms and profiles.
// near miss from lane ad1227-s02 (unreviewed)
