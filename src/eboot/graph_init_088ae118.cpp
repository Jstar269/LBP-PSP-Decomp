/* LBPMATCH module=EBOOT.BIN start=0x088ae118 end=0x088ae22c symbol=FUN_088ae118 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/edge_graph_088adf30.h"

extern "C" void FUN_088ae044(EdgeGraph *);
extern "C" void FUN_088adda8(List_088adcb8<GraphEdge> *dst, const List_088adcb8<GraphEdge> &src);
extern "C" void FUN_088adf30(EdgeGraph *);

extern "C" void FUN_088ae118(EdgeGraph *self, int unk_00, const List_088adcb8<GraphEdge> &edges, unsigned short count)
{
    self->unk_00 = unk_00;
    self->count = count;
    delete[] self->marked;
    self->marked = new bool[self->count];
    FUN_088ae044(self);
    FUN_088adda8(&self->edges, edges);
    delete[] self->neighbours;
    self->neighbours = new GameList<unsigned short>[self->count];
    FUN_088adf30(self);
}
