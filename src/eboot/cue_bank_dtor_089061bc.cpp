/* LBPMATCH module=EBOOT.BIN start=0x089061bc end=0x0890629c symbol=_ZN7CueBankD1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_cue_089058dc.h"
#include "lbp/text_concat.h"

struct CueBank {
    NamedCue cues[12];
    int unk_150[2];
    Text unk_158;
    Text unk_170;
    SharedRef shared;
    ~CueBank();
};

CueBank::~CueBank() {}
