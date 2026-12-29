#ifndef LBP_APCTL_STATUS_0888A5EC_H
#define LBP_APCTL_STATUS_0888A5EC_H
/* Network dialog, access point callback and sign-in state. */
struct ApctlStatus_0888a5ec {
    int phase;
    int action;
    char pad_08[2];
    bool initialized;
    char pad_0b[29];
    int dialogResult;
    char pad_2c[40];
    volatile int state;
    volatile int error;
    bool signingIn;
    bool signInAfterConnect;
    char pad_5e[82];
    char parameters[1032];
    char *first;
    int firstSize;
    char *second;
    int secondSize;
    int mode;
    int retries;
    int unk_4d0;
    int result;
    bool unk_4d8;
};
#endif
