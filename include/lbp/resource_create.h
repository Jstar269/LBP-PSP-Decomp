#ifndef LBP_RESOURCE_CREATE_H
#define LBP_RESOURCE_CREATE_H
/* The key, handle block and object of the create_resource family. */

typedef struct ResourceKey {
    int a;
    int b;
} ResourceKey;

typedef struct ResourceHandleBlock {
    int a;
    int b;
    int rest[6];
} __attribute__((aligned(8))) ResourceHandleBlock;

typedef struct ResourceObject {
    void **vtbl;
    int pad[0x29];
    int unk_a8;
    int unk_ac;
} ResourceObject;

#endif
