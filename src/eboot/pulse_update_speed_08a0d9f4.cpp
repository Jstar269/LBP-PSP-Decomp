/* LBPMATCH module=EBOOT.BIN start=0x08a0d9f4 end=0x08a0dc8c symbol=FUN_08a0d9f4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" void FUN_08a0d9f4(JointPulse *pulse, float value, float low, float high)
{
    pulse->unk_54 = value;
    pulse->unk_24 = value;
    float speed = pulseSpeed(pulse, pulseTime(pulse)) * (high - low) * pulse->strength;
    pulse->unk_50 = speed;
    pulse->speed = speed;
}
