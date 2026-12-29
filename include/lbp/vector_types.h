#ifndef LBP_VECTOR_TYPES_H
#define LBP_VECTOR_TYPES_H

/* The types of the game's vector values, for the headers whose structs hold them: a vector of four floats and a matrix of
   four such rows. Every profile knows the types; only the profiles cc=gcc404u-* compile the operations (vfpu.h). There a
   matrix stands on 16 bytes; the other profiles have to be told so. */
typedef float V4 __attribute__((vector_size(16)));
#if __GNUC__ >= 4               /* an older compiler, which one C source has, knows no matrix */
typedef float M4 __attribute__((vector_size(64), aligned(16)));

/* A matrix that is read and written as a whole or by its rows; row 3 is the position. */
union RowMatrix {
    M4 m;
    V4 r[4];
#ifdef __cplusplus
    const V4 &position() const { return r[3]; }
#endif
};
#endif

#endif
