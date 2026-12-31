#ifndef LBP_RECORD_TABLE_08BF5CAC_H
#define LBP_RECORD_TABLE_08BF5CAC_H
/* The table at 0x08bf5cac: records of 68 bytes. Three of its triples of floats have setters (0x08a1b8c4, 0x08a1b7ac, 0x08a1b6f8);
   what the records describe is not known. */

struct Record_08bf5cac {
    float cutoff;
    union { unsigned ambient; int enabled; };
    unsigned ambientColour, diffuseColour, specularColour;
    int type, components;
    float unk_1c[3];
    float unk_28[3];
    float unk_34[3];
    float exponent;
};

#ifdef __cplusplus
extern "C"
#else
extern
#endif
struct Record_08bf5cac DAT_08bf5cac[];

#endif
