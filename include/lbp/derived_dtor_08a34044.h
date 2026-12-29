#ifndef LBP_DERIVED_DTOR_08A34044_H
#define LBP_DERIVED_DTOR_08A34044_H
/* An object there is one of: its constructor (0x08a33f80) leaves its address at 0x08bf6ac0, its destructor takes it away. */
#include "lbp/pair_message.h"
#include "lbp/target_ids.h"

struct Obj_08a34044;
extern Obj_08a34044 *DAT_08bf6ac0;
extern "C" {
    void *FUN_089139b4();
    void FUN_08913ba8(void *);
}

struct Obj_08a34044 : PA_08a35074 {
    struct Slot_08a34044 {
        OwnedRef ref;
        float unk_10[4] __attribute__((aligned(16)));
        int unk_20;
    };

    Obj_08a34044(unsigned name, int);
    virtual void v8();
    ~Obj_08a34044()
    {
        for (int i = 0; i < 5; ++i)
            slots[i].ref.reset();
        FUN_08913ba8(FUN_089139b4());
        DAT_08bf6ac0 = 0;
    }

    Slot_08a34044 slots[5];
    int unk_190;
    OwnedRef last;
    unsigned char unk_198;
    char unk_199[87];
};

#endif
