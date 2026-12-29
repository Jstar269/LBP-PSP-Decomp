/* LBPMATCH module=EBOOT.BIN start=0x088a8318 end=0x088a83a0 symbol=FUN_088a8318 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Object_088a8318 {
    int unk_00, unk_04;
    ListLink list;
    char unk_10[32];
    int unk_30;
    float unk_34;
    int unk_38, unk_3c, unk_40, unk_44, unk_48;
    short unk_4c;
    int unk_50, unk_54;
    short unk_58;
    int unk_5c, unk_60;
    char unk_64[76];
    int unk_b0, unk_b4, unk_b8, unk_bc, unk_c0, unk_c4, unk_c8, unk_cc, unk_d0, unk_d4, unk_d8, unk_dc, unk_e0;
};

inline void makeEmpty(ListLink *list)
{
    list->next = list;
    list->prev = list;
}

extern "C" void FUN_088a8318(Object_088a8318 *self)
{
    self->unk_00 = 0;
    self->unk_04 = 0;
    makeEmpty(&self->list);
    self->unk_30 = 0;
    self->unk_34 = 0.5f;
    self->unk_38 = 0;
    self->unk_3c = 0;
    self->unk_40 = 0;
    self->unk_44 = 0;
    self->unk_48 = 0;
    self->unk_4c = 0;
    self->unk_50 = 0;
    self->unk_54 = 0;
    self->unk_58 = 0;
    self->unk_5c = 0;
    self->unk_60 = 0;
    self->unk_b0 = 0;
    self->unk_b4 = 0;
    self->unk_b8 = 0;
    self->unk_bc = 0;
    self->unk_c0 = 0;
    self->unk_c4 = 0;
    self->unk_c8 = 0;
    self->unk_cc = 0;
    self->unk_d0 = 0;
    self->unk_d4 = 0;
    self->unk_d8 = 0;
    self->unk_dc = 0;
    self->unk_e0 = 0;
}
