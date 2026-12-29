/* LBPMATCH module=EBOOT.BIN start=0x088b988c end=0x088b99bc symbol=_ZN15Screen_088b988cC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_screen_088c2380.h"
#include "lbp/text_concat.h"

struct Map_088b849c { RbTree tree; Map_088b849c(); };
/* A map that is constructed inline, as libstdc++ does it: a zeroed header that is its own first and last node. Its colour is an
   enum there; with RbNode, whose colour is an unsigned int, the stores come in another order. */
enum Color_088b988c { kRed, kBlack };
struct Node_088b988c {
    Color_088b988c color;
    Node_088b988c *parent, *left, *right;
};
struct Map_088b988c {
    char compare;
    Node_088b988c header;
    unsigned count;
    Map_088b988c() : header(), count(0)
    {
        header.color = kRed;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

extern char DAT_08bd6488[];   /* "" */

struct Screen_088b988c : Base_088b2dd0 {
    Text text;
    int unk_30;
    bool unk_34;
    int unk_38, unk_3c;
    Map_088b5868 map_40;
    Map_088b849c map_58;
    Map_088b5868 map_70;
    Map_088b849c map_88;
    Map_088b988c map_a0;
    int unk_b8, unk_bc, unk_c0, unk_c4, unk_c8, unk_cc, unk_d0, unk_d4, unk_d8, unk_dc;
    int unk_e0;
    bool unk_e4, unk_e5, unk_e6, unk_e7;
    int unk_e8;
    int items[100];
    char unk_27c[100];
    bool unk_2e0, unk_2e1;

    Screen_088b988c();
    virtual ~Screen_088b988c();
};

extern Screen_088b988c *DAT_08bee50c;
extern bool DAT_08bee541;

Screen_088b988c::Screen_088b988c()
    : Base_088b2dd0(1, 17), text(DAT_08bd6488), unk_30(0), unk_34(false), unk_38(0), unk_3c(0), unk_b8(0), unk_bc(0),
      unk_c0(0), unk_c4(0), unk_c8(0), unk_cc(0), unk_d0(0), unk_d4(0), unk_d8(0), unk_dc(0), unk_e0(-1), unk_e4(false),
      unk_e5(false), unk_e6(false), unk_e7(false), unk_e8(0), unk_2e0(false), unk_2e1(false)
{
    DAT_08bee541 = false;
    for (int i = 0; i < 100; i++)
        items[i] = -1;
    DAT_08bee50c = this;
}
