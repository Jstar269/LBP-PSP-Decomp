/* LBPMATCH module=EBOOT.BIN start=0x08a0d7c0 end=0x08a0d9f4 symbol=FUN_08a0d7c0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" float FUN_08a0d7c0(const JointPulse *pulse, float time)
{
    return pulseSpeed(pulse, time);
}
