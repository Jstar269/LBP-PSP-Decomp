/* LBPMATCH module=EBOOT.BIN start=0x08964c14 end=0x08965a14 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08befd3c rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* The button help tables of the screens: per line a button picture, a text and an optional function that chooses the text and says whether the line is shown. */
#include "lbp/static_holder.h"

struct ButtonHelp {
    typedef bool (*Choose)(ButtonHelp *line);
    int picture;
    int text;
    Choose choose;
    bool unk_0c;
    bool unk_0d;

    ButtonHelp(int picture, int text, bool unk_0c = false, Choose choose = 0, bool unk_0d = false)
        : picture(picture), text(text), choose(choose), unk_0c(unk_0c), unk_0d(unk_0d)
    {
    }
};

extern "C" {
    bool FUN_0896499c(ButtonHelp *line);
    bool FUN_089649c4(ButtonHelp *line);
    bool FUN_089649d4(ButtonHelp *line);
    bool FUN_089649e8(ButtonHelp *line);
    bool FUN_08964a3c(ButtonHelp *line);
    bool FUN_08964a9c(ButtonHelp *line);
    bool FUN_08964ac4(ButtonHelp *line);
    bool FUN_08964b88(ButtonHelp *line);
    bool FUN_08965a2c(ButtonHelp *line);
    bool FUN_08965a68(ButtonHelp *line);
    bool FUN_08965ad4(ButtonHelp *line);
}

float DAT_08bf0344 = dyn(-3.40282347e+38f);
int DAT_08bf0340 = dyn(9);
int DAT_08bf033c = dyn(13);
int DAT_08bf0338 = dyn(25);
int DAT_08bf0334 = dyn(6);
int DAT_08bf0330 = dyn(15);
int DAT_08bf032c = dyn(15);

ButtonHelp DAT_08bf030c[] = {
    ButtonHelp(0x21, 0x8e),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf02bc[] = {
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf029c[] = {
    ButtonHelp(0x21, 0x88, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf026c[] = {
    ButtonHelp(0x20, 0x90, true),
    ButtonHelp(0x21, 0x88, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf022c[] = {
    ButtonHelp(0x20, 0x92, true),
    ButtonHelp(0x21, 0x9d, true, FUN_089649d4, true),
    ButtonHelp(0x22, 0x8a, true, FUN_089649c4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf020c[] = {
    ButtonHelp(0x20, 0x92, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf018c[] = {
    ButtonHelp(0x20, 0x9b, true, FUN_089649e8, true),
    ButtonHelp(0x21, 0x95, true, FUN_08964b88, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0x29, 0x98, false, FUN_08965ad4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf012c[] = {
    ButtonHelp(0x20, 0x92, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08bf006c[] = {
    ButtonHelp(0x20, 0x8f, true),
    ButtonHelp(0x22, 0x8a, true, FUN_08964a3c),
    ButtonHelp(0x21, 0x95, true, FUN_08964b88),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0x23, 0x1b9),
    ButtonHelp(0x24, 0x1ba),
    ButtonHelp(0x28, 0x9a),
    ButtonHelp(0x29, 0x98, false, FUN_08965ad4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08beffec[] = {
    ButtonHelp(0x20, 0x8f, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0x23, 0x1b9),
    ButtonHelp(0x29, 0x98, false, FUN_08965ad4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08beff8c[] = {
    ButtonHelp(0x20, 0x93, true),
    ButtonHelp(0x22, 0x8b, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x29, 0x98, false, FUN_08965ad4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befefc[] = {
    ButtonHelp(0x20, 0x1bb, true),
    ButtonHelp(0x22, 0x89, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96),
    ButtonHelp(0x2d, 0x91),
    ButtonHelp(0x23, 0x1b9),
    ButtonHelp(0x24, 0x1ba),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befe6c[] = {
    ButtonHelp(0x20, 0x8f, true, FUN_08964ac4, true),
    ButtonHelp(0x21, 0x1bc, true, FUN_08964a9c, true),
    ButtonHelp(0x2a, 0x87, false, FUN_08965a2c),
    ButtonHelp(0x2b, 0x8d, false, FUN_08965a68),
    ButtonHelp(0x2c, 0x96, false, FUN_0896499c),
    ButtonHelp(0x2d, 0x91, false, FUN_0896499c),
    ButtonHelp(0x28, 0x9a),
    ButtonHelp(0x29, 0x98, false, FUN_08965ad4, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befe4c[] = {
    ButtonHelp(0x21, 0x283, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befe1c[] = {
    ButtonHelp(0x21, 0x283, true),
    ButtonHelp(0x22, 0x8a, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befdfc[] = {
    ButtonHelp(0x21, 0x2db, true),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befdcc[] = {
    ButtonHelp(0x23, 0x280),
    ButtonHelp(0x24, 0x281),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befd6c[] = {
    ButtonHelp(0x20, 0xe6, true),
    ButtonHelp(0x1f, 0x11, true),
    ButtonHelp(0x28, 0xe3),
    ButtonHelp(0x29, 0x98),
    ButtonHelp(0x27, 0xe2),
    ButtonHelp(0xa4, 0x266),
};

ButtonHelp DAT_08befd3c[] = {
    ButtonHelp(0x28, 0xe5),
    ButtonHelp(0x27, 0xe4),
    ButtonHelp(0xa4, 0x266),
};

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
