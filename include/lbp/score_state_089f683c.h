#ifndef LBP_SCORE_STATE_089F683C_H
#define LBP_SCORE_STATE_089F683C_H
/* Score and mode state returned by the global accessor. */
struct State_089f683c {
    int unk_00;
    int unk_04;
    int unk_08;
    int score;
    int unk_10;
    bool unk_14;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int unk_28;

#ifdef __cplusplus
    State_089f683c();
#endif
};
#ifdef __cplusplus
extern "C"
#endif
struct State_089f683c *FUN_089f683c(void);
#endif
