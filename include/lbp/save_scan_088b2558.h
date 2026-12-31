#ifndef LBP_SAVE_SCAN_088B2558_H
#define LBP_SAVE_SCAN_088B2558_H
/* The search for saves that 0x088b2558 starts and 0x088b274c continues for each entry of the folder. */

struct SaveScan {
    char unk_00[20];
    int state;
    int pending;        /* files that are still being read */
};
#endif
