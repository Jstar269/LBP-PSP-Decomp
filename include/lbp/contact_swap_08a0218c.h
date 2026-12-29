#ifndef LBP_CONTACT_SWAP_08A0218C_H
#define LBP_CONTACT_SWAP_08A0218C_H
/* One contact between two shapes: a point on each and the normal; swap() exchanges the two shapes. */
#include "lbp/vfpu.h"

struct Contact_08a0218c {
    char pad_00[16];
    V4 on_a, on_b, normal;
    char pad_40[112];

    void swap()
    {
        V4 n = normal, a = on_a, b = on_b;
        n = point2(VFPU(vneg_q)(n));
        on_b = a;
        on_a = b;
        normal = n;
    }
};

#endif
