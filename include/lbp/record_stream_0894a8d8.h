#ifndef LBP_RECORD_STREAM_0894A8D8_H
#define LBP_RECORD_STREAM_0894A8D8_H
/* The 36-byte stream that 0x08908504 makes, and the buffer its bytes go to. FUN_0894c154 is called twice: before the buffer
   has memory, which gives the size, and after it. */
#include "lbp/outfit_store_08906050.h"

struct RecordStream_0894a8d8 {
    char unk_00[36];

    ~RecordStream_0894a8d8();
};

extern "C" void FUN_0894c154(RecordStream_0894a8d8 *stream, Buffer_08906050 *buffer, int);
#endif
