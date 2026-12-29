/* LBPMATCH module=EBOOT.BIN start=0x089188a0 end=0x08918920 symbol=FUN_089188a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"

struct Param_08b151d8 {
    unsigned size;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
};
extern "C" {
    int FUN_08b151d8(Param_08b151d8 *param);
    int FUN_08b152b4(int unk_0, int size, Param_08b151d8 *param);
    void FUN_0891c5c0();
}

extern "C" void FUN_089188a0(TrackPlayer *self)
{
    Param_08b151d8 param;
    self->channel->unk_20 = -1;
    self->channel->unk_1c = 1;
    self->volume = 1024;
    self->channel->volume = 1024;
    self->channel->unk_18 = 1;
    self->channel->unk_14 = 0;
    param.size = 28;
    param.unk_08 = 28;
    param.unk_18 = 3;
    FUN_08b151d8(&param);
    param.unk_14 = 1;
    FUN_08b152b4(1, 0x20000, &param);
    FUN_0891c5c0();
}
