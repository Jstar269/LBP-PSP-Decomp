#ifndef LBP_CONTOUR_088AFE34_H
#define LBP_CONTOUR_088AFE34_H
/* A contour, its circular order of vertices and the neighbours of each vertex. */
#include "lbp/list_assign_088adcb8.h"
#include "lbp/vector_types.h"

struct VertexContour_088afe34 {
    typedef List_088adcb8<unsigned short> Indices;
    typedef Indices::iterator Iterator;
    const V4 *points;
    unsigned short count;
    char *buffer;
    Indices order;
    Indices *neighbours;

    Iterator previous(Iterator at)
    {
        if (at == order.begin())
            at = order.end();
        return Iterator(at.link->prev);
    }
    Iterator next(Iterator at)
    {
        ++at;
        return at == order.end() ? order.begin() : at;
    }
};
#endif
