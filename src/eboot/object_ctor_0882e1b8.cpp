/* LBPMATCH module=EBOOT.BIN start=0x0882e1b8 end=0x0882e25c symbol=FUN_0882e1b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Channel_0882e1b8 {
    unsigned char unk_00;
    short unk_02;
    unsigned char unk_04;
    short unk_06, unk_08;
    unsigned char unk_0a;
    short unk_0c, unk_0e;
    unsigned char unk_10;
    short unk_12, unk_14;
    unsigned char unk_16;
    short unk_18;
};

struct Obj_0882e1b8 {
    int unk_00;
    ListLink list; /* +4 */
    int unk_0c, unk_10, unk_14, unk_18;
    bool unk_1c, unk_1d;
    int unk_20, unk_24;
    int unk_28[2], unk_30[2], unk_38[2], unk_40[2], unk_48[2];
    Channel_0882e1b8 channels[2]; /* +80 */
};

inline void init_list(ListLink *list)
{
    list->next = list;
    list->prev = list;
}

extern "C" void FUN_0882e1b8(Obj_0882e1b8 *self)
{
    self->unk_00 = 0;
    init_list(&self->list);
    self->unk_0c = -1;
    self->unk_10 = -1;
    self->unk_14 = -1;
    self->unk_18 = -1;
    self->unk_1c = 0;
    self->unk_1d = 0;
    self->unk_20 = 0;
    self->unk_24 = 0;
    for (int i = 0; i != 2; i++) {
        self->unk_28[i] = 0;
        self->unk_30[i] = 0;
        self->unk_38[i] = 0;
        self->unk_40[i] = 0;
        self->unk_48[i] = 0;
        self->channels[i].unk_00 = 0;
        self->channels[i].unk_02 = 0;
        self->channels[i].unk_04 = 0;
        self->channels[i].unk_06 = 0;
        self->channels[i].unk_08 = 0;
        self->channels[i].unk_0a = 0;
        self->channels[i].unk_0c = 0;
        self->channels[i].unk_0e = 0;
        self->channels[i].unk_10 = 0;
        self->channels[i].unk_12 = 0;
        self->channels[i].unk_14 = 0;
        self->channels[i].unk_16 = 0;
        self->channels[i].unk_18 = 0;
    }
}
