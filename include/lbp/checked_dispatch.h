#ifndef LBP_CHECKED_DISPATCH_H
#define LBP_CHECKED_DISPATCH_H
/* Callback table used between paired status checks. */
struct CheckedDispatch {
    unsigned unk_00;
    int (*call04)(unsigned, unsigned);
    char unk_08[28];
    int (*call24)(unsigned);
};
extern CheckedDispatch *DAT_08c0a220;
extern "C" unsigned FUN_08b38e84();
extern "C" unsigned FUN_08b38eb0();
extern "C" int FUN_08b31f24(unsigned);
#endif
