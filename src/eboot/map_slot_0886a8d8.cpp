/* LBPMATCH module=EBOOT.BIN start=0x0886a8d8 end=0x0886a99c symbol=FUN_0886a8d8 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"

struct Entry_0886a8d8;
extern "C" void FUN_08868d78(Entry_0886a8d8 *);

struct Entry_0886a8d8 {
    ContentKey key;
    int value;
    Entry_0886a8d8(const ContentKey &from) : key(from), value(0) {}
    ~Entry_0886a8d8() { FUN_08868d78(this); }
};
struct Node_0886a8d8 : RbNode {
    Entry_0886a8d8 entry;
};
extern "C" Node_0886a8d8 *FUN_08868ed8(RbTree *, const ContentKey &);
extern "C" Node_0886a8d8 *FUN_0886a604(RbTree *, Node_0886a8d8 *, const Entry_0886a8d8 &);

/* std::map<ContentKey, int>::operator[] */
extern "C" int *FUN_0886a8d8(RbTree *self, const ContentKey &key)
{
    Node_0886a8d8 *node = FUN_08868ed8(self, key);
    if (node == &self->header || key < node->entry.key)
        node = FUN_0886a604(self, node, Entry_0886a8d8(key));
    return &node->entry.value;
}
