#ifndef LBP_RESOURCE_JOB_08958BF8_H
#define LBP_RESOURCE_JOB_08958BF8_H
/* A resource job is an asynchronous task allocated with 16-byte alignment. */
#include "lbp/profile_save_task.h"
extern "C" void *FUN_08adb810(unsigned, int, int, int);
struct Job_08958bf8 : AsyncTask {
    char pad_40[56];

    Job_08958bf8();
    static void *operator new(unsigned size) { return FUN_08adb810(size, 16, 0, 0); }
    static void *operator new(unsigned, void *slot) throw() { return slot; }
};

#endif
