#ifndef LBP_FILE_TASK_BLOCK_088C32B8_H
#define LBP_FILE_TASK_BLOCK_088C32B8_H
#include "lbp/object_pool.h"
extern "C" void FUN_0892160c(void *);
/* The memory of a file task; the constructor is a function of its own. */
struct FileTaskBlock_088c32b8 {
    char data[152];
    FileTaskBlock_088c32b8() { FUN_0892160c(this); }
};
extern ObjectPool<FileTaskBlock_088c32b8> DAT_08bedab0;

#endif
