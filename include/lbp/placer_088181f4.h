#ifndef LBP_PLACER_088181F4_H
#define LBP_PLACER_088181F4_H
/* Object placement state shared by camera input and picture setup. */
struct Placer_089f2150 {
    char pad_00[12];
    void *unk_0c;
    char pad_10[1124-16];
    float unk_464;
    char pad_468[16];
    struct Counters {
        char pad_00[12];
        int *values;
    } counters;
};
extern Placer_089f2150 *DAT_08be8510;
#endif
