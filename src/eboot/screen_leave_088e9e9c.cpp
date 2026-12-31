/* LBPMATCH module=EBOOT.BIN start=0x088e9e9c end=0x088ea060 symbol=FUN_088e9e9c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Leaves the screen: closes its pages, frees the search and the manager and gives back what the screen had taken. */
#include "lbp/current_selection.h"
#include "lbp/global_08a50fbc.h"
#include "lbp/rd4d_obj_a96c.h"

extern int *DAT_08be85f8;
extern void *DAT_08bef400;
extern void *DAT_08beee4c;
extern int DAT_08bf6c50;
extern "C" {
    void FUN_08968924(int *self, int on);
    void FUN_088f7e88();
    void FUN_0896f114();
    void FUN_08883d54();
    int sceKernelFreeMemoryBlock(int block);
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_0895b95c(Rd4dObjA96c *task, int a, int b);
    void FUN_0895b7f0(Rd4dObjA96c *task);
    void FUN_088e94c0();
    void FUN_08a5490c(Global_08a50fbc *world);
    void FUN_08a2332c();
    void *FUN_08914a7c();
    void FUN_08914c70(void *service, void *arg);
    void *FUN_089139b4();
    void FUN_08913584(void *resources);
    void FUN_08913ba8(void *resources);
    void FUN_08913cf8(void *service, bool on);
    void *FUN_08a3b744();
    int FUN_089f19c0(int id);
    void FUN_08a9df28(int a, int b);
    void FUN_08a2d0d0(void *self);
}
extern "C" void FUN_088e9e9c(Screen_088ebf44 *self)
{
    FUN_08968924(DAT_08be85f8, 1);
    FUN_088f7e88();
    DAT_08bf03b8->unk_88 = false;
    FUN_0896f114();
    FUN_08883d54();
    sceKernelFreeMemoryBlock(self->memory_block);
    if (FUN_0895a96c()->unk_50)
        FUN_0895b95c(FUN_0895a96c(), 0, 0);
    FUN_0895b7f0(FUN_0895a96c());
    self->pages.closeAll();
    FUN_088e94c0();
    if (DAT_08beed14) {
        delete DAT_08beed14;
        DAT_08beed14 = 0;
    }
    FUN_08a5490c(FUN_08a50fbc());
    FUN_08a2332c();
    FUN_08914c70(FUN_08914a7c(), DAT_08bef400);
    FUN_08913584(FUN_089139b4());
    FUN_08913ba8(FUN_089139b4());
    FUN_08913cf8(FUN_08914a7c(), true);
    DAT_08bf03b8->unk_8b = false;
    FUN_08a3b744();
    DAT_08bf6c50 = 0;
    FUN_089f19c0(15);
    FUN_08a9df28(0, 1);
    FUN_08a2d0d0(DAT_08beee4c);
}
