#ifndef LBP_PROFILE_BITS_08841AAC_H
#define LBP_PROFILE_BITS_08841AAC_H
/* Profile flags in the resource loaded from ps.bin. */
#include "lbp/resource_slot.h"
#include "lbp/flag_bitset_08842178.h"
struct ProfileSlot_08841aac : ResourceSlot {
    using ResourceSlot::operator=;
    FlagBitRec *data() const { return FUN_0891d6e4(ptr->payload); }
    unsigned offset(int group) const {
        unsigned base = 0;
        for (int i = 0; i != 5; ++i) {
            if (i == group)
                return base;
            switch (i) {
            case 0:
            case 1:
            case 4: ++base; break;
            case 2: base += data()->count_a; break;
            case 3: base += data()->count_b; break;
            }
        }
        return base;
    }
};
/* The object that FlagBitState describes for the C sources, with its resource as an owning slot. */
struct Profile_08841aac {
    int unk_00;
    bool dirty, unk_05, pending;
    ProfileSlot_08841aac resource;
};
#endif
