/* LBPMATCH module=EBOOT.BIN start=0x08a36754 end=0x08a368b4 symbol=_ZThn588_N12Obj_08a36760D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ga, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Target_08a36754 {
    virtual void slot0();
    virtual void stop();
    virtual void set(float, int);
    char unk_04[56];
    int id;
};
extern const float DAT_08bab59c;
extern "C" {
    Global_08a50fbc *FUN_08a50fbc();
    Target_08a36754 *FUN_08a52b38(Global_08a50fbc *, int);
    void FUN_08a9d390(void *, int);
    void FUN_08a9bff8(void *);
    void FUN_08a9e0c4(void *);
}

struct Text_08a36754 {
    char data[24];
    Text_08a36754() { FUN_08a9d390(this, -1); }
    ~Text_08a36754() { FUN_08a9bff8(this); }
};
struct PB_08bc4450 {
    virtual ~PB_08bc4450() {}
    virtual void w2();
};
struct Obj_08a36760 : PA_08a6ae78, PB_08bc4450 {
    virtual void v2();
    // The secondary address point is 340 bytes after the primary one.
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    char unk_250[132];
    int count;
    int *ids;

    ~Obj_08a36760() {
        if (ids) {
            for (int i = 0; i < count; ++i) {
                Global_08a50fbc *world = FUN_08a50fbc();
                Target_08a36754 *target = FUN_08a52b38(world, ids[i]);
                if (target) {
                    target->set(DAT_08bab59c, 1);
                    target->stop();
                    Text_08a36754();
                    Text_08a36754();
                    target->id = -1;
                }
            }
            if (ids) FUN_08a9e0c4(ids);
            ids = 0;
        }
    }
};

void Obj_08a36760::v2() {}
