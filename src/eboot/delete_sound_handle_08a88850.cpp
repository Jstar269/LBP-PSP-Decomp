/* LBPMATCH module=EBOOT.BIN start=0x08a88850 end=0x08a888c0 symbol=FUN_08a88850 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/sound_handle_08a887f0.h"

extern "C" void FUN_08a88850(SoundHandle_08a887f0 *self)
{
    self->~SoundHandle_08a887f0();
    ::operator delete(self);
}
