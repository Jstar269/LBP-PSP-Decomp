#ifndef LBP_CLONE_BLOCK_08A916C8_H
#define LBP_CLONE_BLOCK_08A916C8_H
/* The 48-byte block that several objects make anew when they are copied, and what the copying calls. */

/* One word of the block: a number, a half or a pointer. */
union BlockWord_08a916c8 {
    const void *pointer;
    int number;
    short mode;
};

struct Block_08a916c8 {
    BlockWord_08a916c8 bank, unk_04, unk_08, unk_0c, mode, unk_14, unk_18, unk_1c, unk_20, unk_24;
    int kind;
    BlockWord_08a916c8 unk_2c;

    Block_08a916c8()
    {
        bank.number = 0;
        unk_04.number = 0;
        unk_08.number = 0;
        unk_0c.number = 0;
        mode.number = 0;
        unk_14.number = 0;
        unk_18.number = 0;
        unk_1c.number = 0;
        unk_20.number = 0;
        unk_24.number = 0;
        kind = 79;
        unk_2c.number = 0;
    }
};
struct AudioManager;
extern "C" {
    extern int DAT_08bef414;
    void *FUN_08a9e838(unsigned);
    void FUN_08a38dac(void *, int kind);
    void FUN_08a9a114(void *copy, const void *from, void *context);
    AudioManager *FUN_08914a7c();
    int FUN_08914e94(AudioManager *, int bank);
}
#endif
