/* LBPMATCH module=EBOOT.BIN start=0x088641dc end=0x08864248 symbol=FUN_088641dc lang=c99 cc=gcc404xs-Os lits=pool rodata=0x08bafef8 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/state_widget.h"

float FUN_088641dc(struct Widget *w)
{
    switch (w->state) {
    case 0: return 0.1f;
    case 4: case 5: return 1.0f;
    case 1: return 0.4f;
    case 2: return 0.5f;
    case 3: return 0.9f;
    }
    return 0.0f;
}
