/* LBPMATCH module=EBOOT.BIN start=0x088303d4 end=0x088304b0 symbol=_ZN14State_088303d4C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rbnode.h"

extern "C" void *memset(void *, int, unsigned);

struct Map_088303d4 {
    int compare;
    RbNode header;
    unsigned count;

    Map_088303d4()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.unk_00 = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct List_088303d4 {
    List_088303d4 *next, *prev;
    List_088303d4() { next = this; prev = this; }
};

struct State_088303d4 {
    Map_088303d4 map;
    int unk_18;
    int unk_1c;
    int unk_20;
    bool flag_24;
    List_088303d4 first_list;
    List_088303d4 second_list;
    bool flag_38;
    int unk_3c;
    int unk_40;
    int unk_44;
    int unk_48;
    int unk_4c;
    int unk_50;
    int unk_54;
    int unk_58;
    int unk_5c;
    int unk_60;
    int unk_64;
    int unk_68;
    int unk_6c;
    int unk_70;
    int unk_74;
    int unk_78;
    int unk_7c;
    int unk_80;
    int unk_84;
    int unk_88;
    int unk_8c;
    int unk_90;
    int unk_94;
    int unk_98;

    State_088303d4();
};

State_088303d4::State_088303d4() : unk_18(0), unk_1c(0), unk_20(0), flag_24(false), flag_38(false), unk_3c(0), unk_40(0), unk_44(0), unk_48(0), unk_4c(0), unk_50(0), unk_54(0), unk_58(0), unk_5c(0), unk_60(0), unk_64(0), unk_68(0), unk_6c(0), unk_70(0), unk_74(0), unk_78(0), unk_7c(0), unk_80(0), unk_84(0), unk_88(0), unk_8c(0), unk_90(0), unk_94(0), unk_98(0)
{
}
