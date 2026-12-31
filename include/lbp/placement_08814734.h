#ifndef LBP_PLACEMENT_08814734_H
#define LBP_PLACEMENT_08814734_H
/* The placement flags and the set of counters reached through DAT_08be8510. */
struct CounterSet_08814734 {
    char pad_00[12];
    int *values;
};
struct Placer_089f2150 {
    char pad_00[8];
    unsigned char flags;
    char pad_09[0x478 - 9];
    CounterSet_08814734 counters;
};
extern Placer_089f2150 *DAT_08be8510;
#endif
