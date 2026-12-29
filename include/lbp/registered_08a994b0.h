#ifndef LBP_REGISTERED_08A994B0_H
#define LBP_REGISTERED_08A994B0_H
/* Registered object whose three trailing words come from the construction parameters. */
struct Words_08a994b0 {
    unsigned unk_00, unk_04, unk_08;
};

struct Registered_08a994b0 {
    void *vtable;
    char pad_04[420];
    Words_08a994b0 unk_1a8;
};
extern char DAT_08bca7e0[];
extern "C" void *FUN_0891a58c();
#endif
