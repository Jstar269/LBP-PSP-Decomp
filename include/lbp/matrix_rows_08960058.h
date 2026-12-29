#ifndef LBP_MATRIX_ROWS_08960058_H
#define LBP_MATRIX_ROWS_08960058_H
/* A matrix as a whole and as its four rows. The copy constructor is inferred: functions return this type through memory and
   their callers read the result in place, which GCC does only for a class that is not copied bit by bit. */
#include "lbp/vfpu.h"

struct MatrixRows {
    union {
        M4 m;
        V4 rows[4];
    };
    MatrixRows() {}
    MatrixRows(const MatrixRows &other) { m = other.m; }
    V4 position() const { return rows[3]; }
};
#endif
