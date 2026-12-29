#ifndef LBP_EDGE_GRAPH_088ADF30_H
#define LBP_EDGE_GRAPH_088ADF30_H
/* A graph of numbered points: its edges, the neighbours of every point, and the groups the edges are sorted into. */
#include "lbp/game_list_088adf30.h"

struct GraphEdge {
    unsigned short first, second;
};

struct EdgeGraph {
    int unk_00;
    unsigned short count;
    bool *marked;
    GameList<GraphEdge> edges;
    GameList<unsigned short> *neighbours;
    GameList<unsigned short> *groups;
    unsigned short group_limit;
    unsigned short group_count;
};
#endif
