/* LBPMATCH module=EBOOT.BIN start=0x08930cbc end=0x08930d74 symbol=FUN_08930cbc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/list_merge_088d851c.h"
struct Entry_08930cbc;
struct ByOrder_08930cbc;
extern "C" bool FUN_08930c9c(const ByOrder_08930cbc *self, Entry_08930cbc *const &a, Entry_08930cbc *const &b);
struct ByOrder_08930cbc {
    char mode;
    bool operator()(Entry_08930cbc *const &a, Entry_08930cbc *const &b) const { return FUN_08930c9c(this, a, b); }
};
extern "C" void FUN_08930cbc(MergeList<Entry_08930cbc> *self, MergeList<Entry_08930cbc> *other, ByOrder_08930cbc order)
{
    self->merge(*other, order);
}
