/* LBPMATCH module=EBOOT.BIN start=0x089a1b08 end=0x089a4594 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf0e48 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* The menu pages of the pop-up menu: the picture and title of each page and up to sixteen lines, each with an action, a picture and a text. */
#include "lbp/static_holder.h"

struct MenuLine {
    int action;
    int picture;
    int text;
    int unk_0c;

    MenuLine(int action = -1, int picture = 0x33, int text = 0x266)
        : action(action), picture(picture), text(text), unk_0c(0)
    {
    }
};

struct MenuPage {
    int picture;
    int title;
    MenuLine lines[16];
};

float DAT_08bf2f60 = dyn(-3.40282347e+38f);
int DAT_08bf2f5c = dyn(9);
int DAT_08bf2f58 = dyn(13);
int DAT_08bf2f54 = dyn(25);
int DAT_08bf2f50 = dyn(6);
int DAT_08bf2f4c = dyn(15);
int DAT_08bf2f48 = dyn(15);

MenuPage DAT_08bf0e48[] = {
    { 5, 0x27, {
        MenuLine(2001),
        MenuLine(2002, 0x0, 0xb3),
        MenuLine(3001),
        MenuLine(4001, 0x1, 0xc7),
        MenuLine(4002, 0x3, 0xb8),
        MenuLine(4003, 0x4, 0x26),
        MenuLine(4004, 0x5, 0x67),
    } },
    { 4, 0x27, {
        MenuLine(2001),
        MenuLine(2002, 0x0, 0xb3),
        MenuLine(3001),
        MenuLine(4001, 0x1, 0xc7),
        MenuLine(4002, 0x3, 0xb8),
        MenuLine(4003, 0x4, 0x26),
        MenuLine(4004, 0x5, 0x67),
    } },
    { 9, 0x240, {
        MenuLine(5001),
        MenuLine(6001, 0x24, 0xdc),
    } },
    { 28, 0x85, {
        MenuLine(7001),
        MenuLine(7002),
        MenuLine(8001, 0x0, 0xc8),
        MenuLine(9001),
        MenuLine(9002),
        MenuLine(27001),
    } },
    { 22, 0xfa, {
        MenuLine(1),
        MenuLine(1001),
    } },
    { 2, 0x1c7, {
        MenuLine(10003, 0xd, 0x2e),
        MenuLine(27001),
    } },
    { 32, 0x1c8, {
        MenuLine(10003, 0x6, 0x2e),
        MenuLine(10004, 0x2, 0x18),
        MenuLine(13001),
        MenuLine(27001),
    } },
    { 58, 0x1c9, {
        MenuLine(10001, 0xe, 0x6c),
        MenuLine(10002, 0xf, 0x51),
        MenuLine(10003, 0x31, 0x2e),
        MenuLine(14001, 0x11, 0x68),
        MenuLine(14002, 0x12, 0x2d),
        MenuLine(14007, 0x14, 0x6a),
        MenuLine(16001),
        MenuLine(27001),
    } },
    { 47, 0x1ca, {
        MenuLine(10002, 0x10, 0x51),
        MenuLine(10003, 0x7, 0x2e),
        MenuLine(27001),
    } },
    { 37, 0x1cb, {
        MenuLine(10006, 0x15, 0x66),
        MenuLine(10007, 0x16, 0x65),
        MenuLine(10008, 0x31, 0x67),
        MenuLine(14001, 0x11, 0x68),
        MenuLine(14002, 0x12, 0x2d),
        MenuLine(14007, 0x14, 0x6a),
        MenuLine(15001),
        MenuLine(16002),
        MenuLine(17001),
        MenuLine(27001),
    } },
    { 52, 0x1cc, {
        MenuLine(10005, 0x17, 0x6d),
        MenuLine(27001),
    } },
    { 42, 0x1cd, {
        MenuLine(10005, 0x17, 0x6d),
        MenuLine(15001),
        MenuLine(27001),
    } },
    { 12, 0x1ce, {
        MenuLine(10005, 0x17, 0x6d),
        MenuLine(10008, 0x9, 0x67),
        MenuLine(27001),
    } },
    { 57, 0x1cf, {
        MenuLine(10006, 0x15, 0x66),
        MenuLine(10007, 0x16, 0x65),
        MenuLine(10008, 0x31, 0x67),
        MenuLine(14001, 0x11, 0x68),
        MenuLine(14002, 0x12, 0x2d),
        MenuLine(14007, 0x14, 0x6a),
        MenuLine(16002),
        MenuLine(27001),
    } },
    { 46, 0x1d0, {
        MenuLine(10005, 0x17, 0x6d),
        MenuLine(10008, 0xa, 0x67),
        MenuLine(15001),
        MenuLine(27001),
    } },
    { 6, 0x1d1, {
        MenuLine(19001),
        MenuLine(26001),
    } },
    { 19, 0x1d2, {
        MenuLine(19001),
        MenuLine(26001),
        MenuLine(27001),
    } },
    { 45, 0x1d3, {
        MenuLine(19002),
        MenuLine(22001, 0x1c, 0x4c),
        MenuLine(26001),
        MenuLine(27001),
    } },
    { 30, 0x1d4, {
        MenuLine(19002),
        MenuLine(22001, 0x1d, 0x4c),
        MenuLine(25001, 0x33, 0xac),
        MenuLine(26001),
        MenuLine(27001),
    } },
    { 29, 0x1d5, {
        MenuLine(25001, 0x33, 0xac),
        MenuLine(27001),
    } },
    { 51, 0x1d6, {
        MenuLine(18001, 0x33, 0x16),
        MenuLine(19001),
        MenuLine(22001, 0x1d, 0x4c),
        MenuLine(26001),
        MenuLine(27001),
    } },
    { 55, 0x1d7, {
        MenuLine(19002),
        MenuLine(26001),
    } },
    { 53, 0x1d8, {
        MenuLine(19002),
        MenuLine(26001),
    } },
    { 41, 0x1d9, {
        MenuLine(29001, 0x19, 0xad),
        MenuLine(30001),
    } },
    { 48, 0x1da, {
        MenuLine(28001, 0x18, 0x52),
    } },
    { 49, 0x1da, {
        MenuLine(28001, 0x18, 0x52),
    } },
    { 21, 0x232, {
        MenuLine(34001, 0x1a, 0xba),
    } },
    { 43, 0x233, {
        MenuLine(31001, 0x33, 0xc9),
        MenuLine(32001, 0x33, 0xc9),
        MenuLine(33001, 0x33, 0xc9),
        MenuLine(36001),
    } },
    { 13, 0xd0, {
        MenuLine(11001, 0x33, 0xdb),
        MenuLine(12001, 0x27, 0x80),
        MenuLine(12002, 0x28, 0x81),
        MenuLine(14003, 0x29, 0x7d),
        MenuLine(14004, 0x2a, 0x7f),
        MenuLine(14005, 0x2b, 0x82),
        MenuLine(14006, 0x2c, 0x83),
        MenuLine(14007, 0x2d, 0x7e),
        MenuLine(27001),
    } },
    { 40, 0x234, {
        MenuLine(35001, 0x33, 0xca),
        MenuLine(36001),
    } },
    { 0, 0x12, {
        MenuLine(20001),
        MenuLine(20002),
        MenuLine(20003),
        MenuLine(20004),
        MenuLine(22001, 0x1c, 0x4c),
        MenuLine(24001, 0x32, 0xd6),
        MenuLine(27001),
    } },
    { 34, 0x84, {
        MenuLine(21001, 0x2f, 0x5a),
        MenuLine(22001, 0x1c, 0x4c),
        MenuLine(23001, 0x2e, 0x48),
        MenuLine(27001),
    } },
};

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
