#ifndef LBP_STATIC_INIT_BLOCK_H
#define LBP_STATIC_INIT_BLOCK_H

/* Shared 24-byte static-init holder state block zeroed on first construction and freed via FUN_08adb8a4 on last destruction. */
struct StaticInitBlock {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

#endif
