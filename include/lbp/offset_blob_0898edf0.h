#ifndef LBP_OFFSET_BLOB_0898EDF0_H
#define LBP_OFFSET_BLOB_0898EDF0_H
/* A block of data with four pointers into itself, which are offsets while the block is stored. */
struct OffsetBlob {
    unsigned size;
    int unk_04[12];
    unsigned inner[4];
};
#ifdef __cplusplus
extern "C"
#else
extern
#endif
struct OffsetBlob *FUN_0898ee24(struct OffsetBlob *);    /* a copy with offsets */
#endif
