#ifndef LBP_BLEND_088F9604_H
#define LBP_BLEND_088F9604_H
/* A fade between two sides over a time, written into its target (0x088f95a4 switches the side). */
struct BlendTarget {
    char unk_00[20];
    float amount;
};
struct Blend {
    struct BlendTarget *target;
    float time;
    float blend;
    int side;
};
#endif
