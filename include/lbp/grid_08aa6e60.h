#ifndef LBP_GRID_08AA6E60_H
#define LBP_GRID_08AA6E60_H

/* A grid of 16-bit cells: an object with two bases (their virtual tables at +0 and +0xc). The five classes of
   it differ in their virtual tables; a class of its own as C++ sees it is in obj_dtor_thunk_08aa7520.cpp. */
struct Cell_08aa6ebc {
    short v;
#ifdef __cplusplus
    Cell_08aa6ebc() : v(0) {}
#endif
};

struct GridPrimary_08aa6e60 {
    void **vtable;
    int width;
    int height;
};
struct GridSecondary_08aa6e60 {
    void **vtable;
    int width;
    int height;
    int stride;
    unsigned int flags;
    struct Cell_08aa6ebc *cells;            /* +0x20 of the grid */
};
struct Grid_08aa6e60 {
    struct GridPrimary_08aa6e60 primary;
    struct GridSecondary_08aa6e60 secondary;
};

#endif
