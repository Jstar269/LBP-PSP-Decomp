/* LBPMATCH module=EBOOT.BIN start=0x088553d4 end=0x08855434 symbol=FUN_088553d4 lang=c99 cc=gcc404xs-Os lits=pool rodata=0x08baf1c4 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/state_widget.h"

float FUN_088553d4(struct Widget *w)
{
    switch (w->state) {
    case 3: case 4: return 1.0f;
    case 0: return 0.1f;
    case 1: return 0.2f;
    case 2: return 0.3f;
    }
    return 0.0f;
}
