#ifndef LBP_DEVICE_HEAP_08A9AA98_H
#define LBP_DEVICE_HEAP_08A9AA98_H
/* The object behind Lfc::DeviceHeap: a vector of object pointers and two mutexes, both named "JD". */
#include "lbp/rd2a_vector.h"

struct DeviceHeap_08a9aa98 {
    PtrVector entries;
    VObject **capacity;
    int mutex;
    int unk_10;     /* the second mutex */
};

extern DeviceHeap_08a9aa98 *DAT_08bf7dd8;
extern "C" void FUN_08a9ad60(DeviceHeap_08a9aa98 *);
#endif
