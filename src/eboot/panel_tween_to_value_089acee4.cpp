/* LBPMATCH module=EBOOT.BIN start=0x089acee4 end=0x089acf1c symbol=FUN_089acee4 lang=c++ */
/* Clone of src/eboot/panel_tween_to_value_0899e684.cpp (lbpclone.py tag h29s): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3a_holder.h"
#include "lbp/tween_panel_0899e5c0.h"

struct Value_089acee4 { int unk_00[4]; float value; };
struct Values_089acee4 { int unk_00[2]; Value_089acee4 *unk_08; };
struct HolderPart { int unk_00; Values_089acee4 *unk_04; };
inline HolderOwner *&resources() { static HolderOwner *table; return table; }
extern "C" void FUN_0896c9e8(TweenPanel *);
extern "C" void FUN_089acee4(TweenPanel *self)
{
    self->unk_a4.start(resources()->unk_2b0->unk_04->unk_08->value);
    FUN_0896c9e8(self);
}
