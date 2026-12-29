#ifndef LBP_DTOR_SCREEN_088FB778_H
#define LBP_DTOR_SCREEN_088FB778_H
/* Shared screen destructor layout for 0x088fb778 and 0x088fc964. */
#include "lbp/ref_screens_088fe028.h"
#include "lbp/std_vector.h"

/* A one-word element whose destructor does nothing; the vector still walks over the elements. */
struct Element_088fb778 {
    void *value;

    ~Element_088fb778() {}
};

/* std::vector as libstdc++ destroys it: the elements, then the storage. */
struct VecStorage_088fb778 : VectorStorage<Element_088fb778> {
    ~VecStorage_088fb778() { deallocate(start); }
};

struct Vec_088fb778 : VecStorage_088fb778 {
    static void destroy(Element_088fb778 *first, Element_088fb778 *last)
    {
        for (; first != last; ++first)
            first->~Element_088fb778();
    }

    ~Vec_088fb778() { destroy(start, finish); }
};

struct Screen_088fb778 : FigureState {
    Ref_088fe028 arr_1c[9];
    Ref_088fe028 arr_40[3];
    Ref_088fe028 arr_4c[4];
    RefPair_088fe028 pair_5c;
    char unk_64[100];
    Vec_088fb778 vecs_c8[5];
    Ref_088fe028 ref_104;
    char unk_108[12];
    Ref_088fe028 ref_114;

    virtual ~Screen_088fb778();
};

#endif
