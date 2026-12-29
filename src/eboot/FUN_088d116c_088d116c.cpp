/* LBPMATCH module=EBOOT.BIN start=0x088d116c end=0x088d1210 symbol=FUN_088d116c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern "C" unsigned char DAT_08bec4a8;
extern "C" unsigned char DAT_08bec4a9;
extern "C" int FUN_088e7e24(void *, void *);
extern "C" int FUN_088ed578(void *, int, int);
extern "C" void FUN_088d1034(void);

extern "C" void FUN_088d116c(void)
{
    if (FUN_088e7e24(DAT_08beee0c, (void *)FUN_088d116c) == 0) {
        SelectionItem *it = DAT_08beed14->current();
        if (FUN_088ed578(DAT_08beee0c, 0xc00 - it->unk_6c, 0x242) != 0) {
            DAT_08bec4a9 = 1;
            DAT_08bec4a8 = 1;
            FUN_088d1034();
        }
    }
}
