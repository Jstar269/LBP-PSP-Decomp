#ifndef LBP_REF_088050B8_H
#define LBP_REF_088050B8_H
/* A counted reference, released through 0x088050b8. */
extern "C" void FUN_088050b8(void *);

struct Ref_088050b8 {
    void *p;
    ~Ref_088050b8() {
        if (p)
            FUN_088050b8(p);
    }
    void clear() {
        void *old = p;
        p = 0;
        if (old)
            FUN_088050b8(old);
    }
};

#endif
