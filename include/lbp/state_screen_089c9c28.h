#ifndef LBP_STATE_SCREEN_089C9C28_H
#define LBP_STATE_SCREEN_089C9C28_H
/* A screen; when its type is 18, two messages set the marks at +0x1d and +0x1e. */
struct StateScreen {
    const void *vt;
    int unk_04[2];
    int type;
    int unk_10[3];
    unsigned char unk_1c, unk_1d, unk_1e, unk_1f;
    int unk_20;
};
#endif
