/* LBPMATCH module=EBOOT.BIN start=0x088e787c end=0x088e7930 symbol=FUN_088e787c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/list_merge_088d851c.h"
struct Entry_088e787c;
struct ByKey_088e787c;
extern "C" bool FUN_088e7840(const ByKey_088e787c *self, const Entry_088e787c *a, const Entry_088e787c *b);
struct ByKey_088e787c {
    char mode;
    bool operator()(const Entry_088e787c *a, const Entry_088e787c *b) const { return FUN_088e7840(this, a, b); }
};
extern "C" void FUN_088e787c(MergeList<Entry_088e787c> *self, MergeList<Entry_088e787c> *other, ByKey_088e787c order)
{
    self->merge(*other, order);
}
