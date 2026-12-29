#ifndef LBP_FOUR_VALUES_08AA6C00_H
#define LBP_FOUR_VALUES_08AA6C00_H
/* Five classes with the same members: four values, and three of them again in an inner object. */
struct FourValues_08aa6c00 {
    void **vt;
    int unk_04;
    int unk_08;
    int unk_0c;
    void *unk_10;
    struct Inner {
        int unk_00;
        int unk_04;
        int unk_08;
        int unk_0c;
        void set(int a, int b, int c)
        {
            unk_00 = 0;
            unk_04 = a;
            unk_08 = c;
            unk_0c = b;
        }
    } inner;
};
#endif
