#ifndef LBP_REF_PAIR_H
#define LBP_REF_PAIR_H

/* Intrusive ref-counted pointer used by the refpair destructors (0x08a30c08, 0x08a30cc0). */
struct RefPairCounted {
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void Destroy();
    int rc;
};

struct RefPairPtr {
    RefPairCounted *p;
    ~RefPairPtr() {
        if (p != 0 && --p->rc == 0)
            p->Destroy();
    }
};

#endif
