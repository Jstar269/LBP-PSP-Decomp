/* LBPMATCH module=EBOOT.BIN start=0x088ae22c end=0x088ae374 symbol=FUN_088ae22c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/edge_graph_088adf30.h"

extern "C" bool FUN_088ad9d4(EdgeGraph *, unsigned short from, unsigned short to);
extern "C" void FUN_088adeb4(GameList<unsigned short> *list, const unsigned short *key);

/* Removes the edges that no marked end keeps. */
extern "C" void FUN_088ae22c(EdgeGraph *self)
{
    typedef List_088adcb8<GraphEdge>::iterator Iterator;
    Iterator it = self->edges.begin();
    Iterator last = it;
    while (it != self->edges.end()) {
        GraphEdge &edge = *it;
        unsigned short first = edge.first;
        unsigned short second = edge.second;
        bool keep = false;
        if (self->marked[first])
            keep = FUN_088ad9d4(self, first, second);
        if (self->marked[second] && !keep)
            keep = FUN_088ad9d4(self, second, first);
        if (!keep) {
            FUN_088adeb4(&self->neighbours[edge.first], &edge.second);
            FUN_088adeb4(&self->neighbours[edge.second], &edge.first);
            if (it == last) {
                self->edges.erase(it);
                it = self->edges.begin();
                last = it;
            } else {
                self->edges.erase(it);
                it = last;
            }
        } else {
            ++it;
            last = it;
        }
    }
}
