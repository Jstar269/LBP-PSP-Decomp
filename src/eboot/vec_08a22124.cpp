/* LBPMATCH module=EBOOT.BIN start=0x08a22124 end=0x08a22140 symbol=FUN_08a22124 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane vfpu-20261229, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/point_list_08a22114.h"

extern "C" {
void FUN_08a22124(PointList_08a22114 *self, V4 v)
{
    Point_08a22114 *last = &self->points[self->count - 1];
    last->unk_10 = v;
    last->unk_00 = v;
}
}
