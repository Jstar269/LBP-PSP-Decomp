/* LBPMATCH module=EBOOT.BIN start=0x08973a04 end=0x08973b94 symbol=FUN_08973a04 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/deldtor_089f3d24.c; exact match verified; names and types await human review. */
#include "lbp/buffer_panel.h"
extern void FUN_08a9e0cc(void *);

void FUN_08973a04(struct BufferPanelOwned *panel)
{
    releaseBufferPanelOwned(panel);
    FUN_08a9e0cc(panel);
}
