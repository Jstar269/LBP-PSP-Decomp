#ifndef LBP_REBIND_GRID_08AA83EC_H
#define LBP_REBIND_GRID_08AA83EC_H
/* Placement reconstruction of a grid on its own buffer, preserving dimensions and pitch. */
#include "lbp/direct_image_08aa8b84.h"
#include "lbp/image_convert_08aa47d4.h"
#include "lbp/std_vector.h"

template<class Image>
inline void rebindGrid(DirectImage_08aa8b84 *self)
{
    const DirectTarget &old = self->grid;
    int width = old.width, height = old.height, pitch = old.stride;
    void *pixels = old.bytes.pixels;
    new (self) Image(width, height, pitch, pixels);
}
#endif
