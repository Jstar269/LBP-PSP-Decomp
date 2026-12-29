/* LBPMATCH module=EBOOT.BIN start=0x088cf0cc end=0x088cf110 symbol=FUN_088cf0cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void FUN_088f73dc(Page_088f7950 *);
extern "C" void FUN_088e5f80(Dat08beed8c *, Profile_088e1b10 *, int);
inline void start(Dat08beed8c *self, Profile_088e1b10 *profile)
{
    self->unk_58 = 1;
    FUN_088e5f80(self, profile, 1);
}
extern "C" void FUN_088cf0cc()
{
    FUN_088f73dc(FUN_088d7f9c());
    start(DAT_08beed8c, DAT_08beed14->unk_1c4);
}
