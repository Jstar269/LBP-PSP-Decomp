/* LBPMATCH module=EBOOT.BIN start=0x08a39464 end=0x08a394cc symbol=_ZN10SwitchLinkC1Eiihi lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_switch_08a39464.h"

extern "C" const float DAT_08bdc1d8;       /* 0.02f */

SwitchLink::SwitchLink(int a, int b, unsigned char c, int d) : LinkObject(a, b, c, d)
{
    float step = DAT_08bdc1d8 * 1.01f;
    active = 1;
    was_active = 1;
    unk_f0 = step;
    unk_ec = step;
}
