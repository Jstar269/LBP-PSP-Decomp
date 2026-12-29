/* LBPMATCH module=EBOOT.BIN start=0x08a22114 end=0x08a22124 symbol=FUN_08a22114 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/point_list_08a22114.h"

extern "C" void FUN_08a22114(PointList_08a22114 *self, V4 v)
{
    Point_08a22114 *first = self->points;
    first->unk_10 = v;
    first->unk_00 = v;
}
