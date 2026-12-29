/* LBPMATCH module=EBOOT.BIN start=0x089058dc end=0x089059d8 symbol=FUN_089058dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_cue_089058dc.h"

/* NamedCue::operator=. */
extern "C" NamedCue &FUN_089058dc(NamedCue &self, const NamedCue &other)
{
    self.words = other.words;
    self.sound = other.sound;
    self.shared = other.shared;
    return self;
}
