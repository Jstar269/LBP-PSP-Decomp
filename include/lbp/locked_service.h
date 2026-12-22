#ifndef LBP_LOCKED_SERVICE_H
#define LBP_LOCKED_SERVICE_H

/* Shared service state and lock helpers for the 0x08b2d600-0x08b2e300 wrappers. */
struct LockedServiceObj {
    unsigned char pad_00[0x16c];
    int unk_16c;
};

struct LockedServiceSystem {
    unsigned char pad_00[0x1084];
    int unk_1084;
};

extern struct LockedServiceSystem *DAT_08be36d0;
extern int FUN_08b38e84(void);
extern int FUN_08b38eb0(void);
extern int FUN_08b31f24(int);
extern int FUN_08b3786c(struct LockedServiceObj *, int, int);

#endif
