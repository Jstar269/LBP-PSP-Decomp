/* LBPMATCH module=EBOOT.BIN start=0x088cffb4 end=0x088d0070 symbol=FUN_088cffb4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" int FUN_088e7e24(void *, void *);
extern "C" int FUN_088ed578(void *, unsigned int, int);
extern "C" void FUN_088e624c(void *);
extern "C" void FUN_088e759c(void *, void (*)(void), int);
extern "C" void FUN_088cef84(void);
extern "C" void FUN_088dbfa8(SelectionManager *);

extern "C" void FUN_088cffb4(void)
{
    if (FUN_088e7e24(DAT_08beee0c, (void *)FUN_088cffb4) == 0) {
        SelectionItem *it = DAT_08beed14->current();
        if (FUN_088ed578(DAT_08beee0c, it->unk_6c, 0x36f) != 0) {
            FUN_088e624c(DAT_08beee0c);
            FUN_088e759c(DAT_08beee0c, FUN_088cef84, 0x28c);
            FUN_088dbfa8(DAT_08beed14);
        }
    }
}
