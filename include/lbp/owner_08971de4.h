#ifndef LBP_OWNER_08971DE4_H
#define LBP_OWNER_08971DE4_H
/* Owner of 164 resource refs, two optional boxes, and two weakly-released refs. */
extern void *DAT_08bb8a50[];
extern void *DAT_08be85fc;
/* The game compares the address of this function with 0 before it releases a reference; GCC keeps that test only for a weak
   symbol. What the original wrote is not known. */
extern "C" void FUN_08970ce4(void) __attribute__((weak));
extern "C" void FUN_088050b8(void *p);
extern "C" void FUN_0897107c(void *self);
extern "C" void FUN_08975ab4(void *p);
extern "C" void FUN_08a9e0cc(void *p);

struct Ref_08971de4 {
    void *ptr;
    void resetWeak()
    {
        if (ptr && FUN_08970ce4) {
            void *p = ptr;
            ptr = 0;
            FUN_088050b8(p);
        }
    }
    void reset()
    {
        void *old = ptr;
        ptr = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~Ref_08971de4()
    {
        if (ptr)
            FUN_088050b8(ptr);
    }
};

struct Box_08971de4 {
    ~Box_08971de4() { FUN_08975ab4(this); }
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};

struct Owner_08971de4 {
    void **vtable;
    Box_08971de4 *a[2];
    Ref_08971de4 b[164];
    char unk_29c[8];
    Ref_08971de4 unk_2a4;
    Ref_08971de4 unk_2a8;
    char unk_2ac[16];
    unsigned char flags;

    void clearBody()
    {
        for (int i = 0; i < 164; i++)
            b[i].reset();
        FUN_0897107c(this);
        flags &= 0xfe;
        for (int i = 0; i < 2; i++) {
            Box_08971de4 *box = a[i];
            if (box) {
                delete box;
                a[i] = 0;
            }
        }
    }

    ~Owner_08971de4()
    {
        vtable = DAT_08bb8a50;
        clearBody();
        unk_2a4.resetWeak();
        unk_2a8.resetWeak();
    }
};
#endif
