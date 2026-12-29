/* LBPMATCH module=EBOOT.BIN start=0x088d851c end=0x088d85d8 symbol=FUN_088d851c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/list_merge_088d851c.h"
struct Entry_088d851c {
    int unk_00;
    float key;
};
struct ByKey_088d851c {
    bool operator()(const Entry_088d851c *a, const Entry_088d851c *b) const { return a->key < b->key; }
};
extern "C" void FUN_088d851c(MergeList<Entry_088d851c> *self, MergeList<Entry_088d851c> *other)
{
    self->merge(*other, ByKey_088d851c());
}
