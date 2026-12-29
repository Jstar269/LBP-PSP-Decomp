#ifndef LBP_OUTFIT_STORE_08906050_H
#define LBP_OUTFIT_STORE_08906050_H
/* The store that saves an outfit's data under a name, and the buffers it fills. */
#include "lbp/text_concat.h"
/* Constructor 0x08921788, destructor 0x08921a38. */
struct Buffer_08906050 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int size, int);
    void *data;
    int unk_08;
    unsigned size;
    int unk_10[3];

    Buffer_08906050();
    ~Buffer_08906050();
};
struct Store_08906050;
extern "C" void FUN_08906050(Store_08906050 *, TextView name, TextView path, Buffer_08906050 *data, Buffer_08906050 *extra);
#endif
