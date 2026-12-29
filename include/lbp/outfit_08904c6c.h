#ifndef LBP_OUTFIT_08904C6C_H
#define LBP_OUTFIT_08904C6C_H
/* An outfit: twelve records of 28 bytes, the id behind them and the model that wears it (Costume_0890556c in bind_model_0890556c.cpp
   is the same object). */
#include "lbp/rd4d_intpair.h"

struct OutfitPart_08904c6c;

struct OutfitPartRef_08904c6c {
    OutfitPart_08904c6c *object;

    OutfitPart_08904c6c *get() const { return object; }
};

struct OutfitRecord_08904c6c {
    int unk_00[6];
    OutfitPartRef_08904c6c part;
};

struct OutfitModel_08904c6c {
    int unk_00[2];
    void *unk_08;
};

struct Outfit_08904c6c {
    OutfitRecord_08904c6c records[12];
    Rd4dIntPair id;
    char unk_158[48];
    OutfitModel_08904c6c *model;
};
#endif
