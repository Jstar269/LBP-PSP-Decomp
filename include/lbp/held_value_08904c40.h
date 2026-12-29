#ifndef LBP_HELD_VALUE_08904C40_H
#define LBP_HELD_VALUE_08904C40_H
/* Two optional items of one owner and the value and flag they are asked for. */
struct Held_08904c40 {
    char unk_00[28];
    int value;
    char unk_20[5];
    unsigned char flag;
};
struct Holder_08904c40 {
    char unk_00[1200];
    struct Held_08904c40 *first;
    struct Held_08904c40 *second;
};
struct HeldValue {
    int value;
    int flag;
};
#endif
