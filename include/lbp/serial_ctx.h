#ifndef LBP_SERIAL_CTX_H
#define LBP_SERIAL_CTX_H

/* 28-byte serialization context initialized by FUN_08b407cc; callees write status at +0x18. */
struct SerialCtx {
    int unk_00[6];
    int status;
};

#endif
