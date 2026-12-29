#ifndef LBP_DRAW_VERTEX_08A22230_H
#define LBP_DRAW_VERTEX_08A22230_H
/* One record of 24 bytes that 0x08a22230 and 0x08a28a44 fill; 0x08a22610 writes two of them for each point into memory from the
   allocator of the drawing lists. x, y and z are the lanes of the vector argument. */
struct DrawVertex_08a22230 {
    float unk_00, unk_04;
    int unk_08;
    float x, y, z;
};

#endif
