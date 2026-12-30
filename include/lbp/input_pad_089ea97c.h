#ifndef LBP_INPUT_PAD_089EA97C_H
#define LBP_INPUT_PAD_089EA97C_H
/* The button mapping shared by repeat and private-use glyph selection. */
struct Pad_089ea97c {
    int unk_00;
    unsigned buttons;
    unsigned previous;
    char unk_0c[76];
    float stick_x;
    char unk_5c[92];
    int accept_button;
    int cancel_button;
#ifdef __cplusplus
    unsigned pressed() const { return ~previous & buttons; }
#endif
};
#ifdef __cplusplus
extern "C"
#endif
struct Pad_089ea97c *FUN_089ea97c(void);
#endif
