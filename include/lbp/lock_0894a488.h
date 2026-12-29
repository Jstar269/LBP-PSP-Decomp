#ifndef LBP_LOCK_0894A488_H
#define LBP_LOCK_0894A488_H
/* The lock object that 0x08ad3088 takes and 0x08ad2810 releases; 0x0894a488 clears it. */
struct Lock_0894a488 {
    int owner;
    int unk_04;
    int unk_08[2];
    unsigned char unk_10;
    char unk_11[131];
};
#endif
