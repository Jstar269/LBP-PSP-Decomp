#ifndef LBP_LOAD_REQUEST_088B1F78_H
#define LBP_LOAD_REQUEST_088B1F78_H
#include "lbp/file_callback_owner.h"

/* The object that is told about a finished load. */
struct LoadTarget_088b1f78 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void loaded(const LoadId_088b1f78 &id, void **data, unsigned size, bool ok);
};

/* A finished load, as its callbacks get it (a handle and the owner they were registered with). FileCallbackResult names
   its first part: the size of the data is the word at +40, the pointer the word at +44. */
struct LoadRequest_088b1f78 : FileCallbackResult {
    char unk_40[80];
    LoadTarget_088b1f78 *target;

    unsigned size() const { return unk_28; }
    void *loadedData() const { return reinterpret_cast<void *>(unk_2c); }
};

extern "C" void FUN_08921170(LoadRequest_088b1f78 **request, void **data, int);   /* frees the data */
#endif
