/* LBPMATCH module=EBOOT.BIN start=0x088ae560 end=0x088ae6d4 symbol=FUN_088ae560 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/edge_graph_088adf30.h"

extern "C" void FUN_088ae374(EdgeGraph *, unsigned short first, unsigned short second);

/* Starts with one group that holds every point, then splits it along the edges. */
extern "C" void FUN_088ae560(EdgeGraph *self)
{
    typedef List_088adcb8<GraphEdge>::iterator Iterator;
    Iterator end = self->edges.end();
    int edges = 0;
    for (Iterator it = self->edges.begin(); it != end; ++it)
        edges++;
    self->group_limit = edges + 1;
    self->group_count = 1;
    delete[] self->groups;
    self->groups = new GameList<unsigned short>[self->group_limit];
    for (unsigned short i = 0; i < self->count; i++)
        self->groups[0].push_back(i);
    for (Iterator it = self->edges.begin(); it != end; ++it)
        FUN_088ae374(self, (*it).first, (*it).second);
}
