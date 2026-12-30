#ifndef LBP_OUTFIT_STORE_08906050_H
#define LBP_OUTFIT_STORE_08906050_H
/* The store that saves an outfit's data under a name, and the buffers it fills. */
#include "lbp/text_concat.h"
extern "C" void *memcpy(void *, const void *, unsigned);
/* Constructor 0x08921788, destructor 0x08921a38. */
struct Buffer_08906050 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int size, int);
    unsigned char *data;
    unsigned char *cur;
    unsigned size;
    unsigned pos;
    void (*fn_14)();
    void (*fn_18)();

    void write(const void *src, unsigned int len)
    {
        if (data) {
            memcpy(cur, src, len);
            pos += len;
            cur = data + pos;
        } else {
            unsigned int p = pos + len;
            pos = p;
            if (size < p) {
                size = p;
            }
        }
    }

    Buffer_08906050();
    ~Buffer_08906050();
};
struct Store_08906050;
extern "C" void FUN_08906050(Store_08906050 *, TextView name, TextView path, Buffer_08906050 *data, Buffer_08906050 *extra);
#endif
