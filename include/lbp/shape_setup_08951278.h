#ifndef LBP_SHAPE_SETUP_08951278_H
#define LBP_SHAPE_SETUP_08951278_H
/* Shape and model parameters supplied to the scene constructors. */
#include "lbp/thing_08a710e4.h"

struct LocalShape_08951278 : ShapeRecord {
    ~LocalShape_08951278() { delete[] static_cast<char *>(data); }
};

extern "C" {
    float FUN_089ece58(int);
    float FUN_089ece70(int);
    int FUN_089ecf50(float);
    char *strncpy(char *, const char *, unsigned);
}
#endif
