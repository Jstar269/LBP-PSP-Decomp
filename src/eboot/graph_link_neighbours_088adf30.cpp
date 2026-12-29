/* LBPMATCH module=EBOOT.BIN start=0x088adf30 end=0x088ae044 symbol=FUN_088adf30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/edge_graph_088adf30.h"

/* Enters both ends of every edge into the neighbour lists. */
extern "C" void FUN_088adf30(EdgeGraph *self)
{
    for (unsigned short i = 0; i < self->count; i++) {
        for (List_088adcb8<GraphEdge>::iterator it = self->edges.begin(); it != self->edges.end(); ++it) {
            const GraphEdge &edge = *it;
            if (edge.first == i)
                self->neighbours[i].push_back(edge.second);
            if (edge.second == i)
                self->neighbours[i].push_back(edge.first);
        }
    }
}
