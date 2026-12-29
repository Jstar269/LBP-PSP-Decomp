#ifndef LBP_PLACED_OBJECT_089FA994_H
#define LBP_PLACED_OBJECT_089FA994_H
/* The class of constructor 0x089fb0c8, as far as 0x089fa994 and 0x089fa9b0 use it: one sets the last row of its matrix, the other the
   whole matrix, and both set the two flags. */
#include "lbp/vfpu.h"

struct PlacedObject_089fa994 {
    char pad_00[16];
    union {
        M4 matrix;     /* +16 */
        V4 row[4];
    };
    char pad_50[104];
    char unk_b8, unk_b9;
};

#endif
