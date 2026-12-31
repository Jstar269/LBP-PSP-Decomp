#ifndef LBP_INPUT_PAD_089EA97C_H
#define LBP_INPUT_PAD_089EA97C_H
/* The button mapping shared by repeat and private-use glyph selection. */
#ifdef __cplusplus
#include "lbp/text_concat.h"
#include "lbp/initial_vector.h"
#endif
struct Pad_089ea97c {
#ifdef __cplusplus
    virtual ~Pad_089ea97c();
    Pad_089ea97c(const Text &name, const Text &path);
#else
    int unk_00;
#endif
    unsigned buttons;
    unsigned previous;
#ifdef __cplusplus
    bool home, unk_0d;
#else
    unsigned char home, unk_0d;
#endif
    char pad_0e[2];
    int repeat;
    int held[17];
    union {
        struct { float stick_x, stick_y, second_x, second_y; };
        float axes[4];
    };
    int unk_68[4];
#ifdef __cplusplus
    Text name, path;
#else
    char pad_78[48];
#endif
    unsigned id;
#ifdef __cplusplus
    InitialVector<int> values;
#else
    int *start, *finish, *limit;
#endif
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
