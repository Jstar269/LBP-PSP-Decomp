/* LBPMATCH module=EBOOT.BIN start=0x088ea6f0 end=0x088ea7b8 symbol=FUN_088ea6f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void *DAT_08be85fc;
extern "C" void *FUN_08970dbc(void *, int);
extern "C" void *FUN_088d3344(void *, int);
extern "C" void *FUN_089ecaa8(void);
extern "C" void FUN_089ead84(void *, void *, void *, int, void *, void *, int);
extern "C" void FUN_088e62a8(void);
extern "C" void FUN_088ea060(void);

extern "C" void FUN_088ea6f0(Screen_088ebf44 *self)
{
    void *it = DAT_08beed14->current();
    void *title = FUN_08970dbc(DAT_08be85fc, 0x26e);
    void *text = FUN_088d3344(it, 0);
    FUN_089ead84(FUN_089ecaa8(), title, text, 0x41, (void *)FUN_088e62a8, (void *)FUN_088ea060, 0);
    self->unk_d0_13 = true;
    self->unk_d0_14 = false;
}
