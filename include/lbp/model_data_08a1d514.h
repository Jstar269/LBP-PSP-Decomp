#ifndef LBP_MODEL_DATA_08A1D514_H
#define LBP_MODEL_DATA_08A1D514_H
/* The arrays behind a drawable model: resource references, parts, meshes and the number of 4x4 matrices an instance holds. */
#include "lbp/resource_slot.h"
#ifdef __cplusplus
#include "lbp/pair_message.h"

struct ModelPart;
struct ModelMesh;
extern "C" void FUN_08a1befc(struct ModelPart *part);
extern "C" void FUN_08a1c378(struct ModelMesh *mesh);
#endif

/* One drawn part, 36 bytes. */
struct ModelPart {
    int unk_00;
    int resource_index;             /* +0x04: index into ModelData::part_resources */
    char unk_08[16];
    unsigned int unk_18;            /* swapped for one draw by FUN_08a26cac */
    char unk_1c[8];
#ifdef __cplusplus
    ~ModelPart() { FUN_08a1befc(this); }
#endif
};

/* 96 bytes. */
struct ModelMesh {
    char unk_00[20];
    int unk_14;                     /* a size, read by FUN_08a1c3ec */
    char unk_18[8];
    int word_count;                 /* +0x20: words of per-instance state */
    char unk_24[60];
#ifdef __cplusplus
    ~ModelMesh() { FUN_08a1c378(this); }
#endif
} __attribute__((aligned(16)));

#ifdef __cplusplus
/* A counted reference to a shared pair. */
struct SharedPairRef {
    SharedPair *object;

    ~SharedPairRef()
    {
        SharedPair *p = object;
        if (p && --p->refcount == 0)
            delete p;
    }
};
#endif

struct ModelData {
#ifdef __cplusplus
    ResourceSlot *unk_00;           /* unk_28 references */
    ResourceSlot unk_04;
    ResourceSlot *part_resources;   /* unk_24 references */
#else
    SlotResource **unk_00;
    SlotResource *unk_04;
    SlotResource **part_resources;
#endif
    struct ModelPart *parts;
    struct ModelMesh *meshes;
    char *unk_14;                   /* allocated with new[] */
    int matrix_count;               /* +0x18 */
    int mesh_count;                 /* +0x1c */
    int part_count;                 /* +0x20 */
    int unk_24;
    int unk_28;
    int unk_2c[11];
#ifdef __cplusplus
    SharedPairRef unk_58;

    ~ModelData()
    {
        delete[] unk_14;
        unk_04.reset();
        for (int i = 0; i < unk_24; ++i)
            part_resources[i].reset();
        delete[] part_resources;
        delete[] meshes;
        delete[] parts;
        for (int i = 0; i < unk_28; ++i)
            unk_00[i].reset();
        delete[] unk_00;
    }
#else
    struct SharedPair *unk_58;
#endif
};
#endif
