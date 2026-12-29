/* LBPMATCH module=EBOOT.BIN start=0x089f88fc end=0x089f8ac4 symbol=FUN_089f88fc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/prx_modules_089f7c7c.h"

struct Service_089f88fc {
    virtual void v00();
    virtual void destroy();
};
struct Audio_089f88fc {
    char unk_00[28];
    void *unk_1c;
};
extern "C" {
extern Audio_089f88fc *DAT_08bf9350;
extern volatile int DAT_08bf3a1c;
extern int DAT_08bf3a18;
extern Service_089f88fc *DAT_08bf3a14;
void FUN_089f19b8(void);
void FUN_08aaa57c(void);
void FUN_08a9b288(void *stream);
void FUN_08ad0ee4(int thread, void *result);
void FUN_08a9ae48(void);
void FUN_08adbcd8(void *heap);
void FUN_08adb8a4(void *heap);
void FUN_089f844c(void);
void FUN_08adb78c(void);
}

extern "C" bool FUN_089f88fc()
{
    FUN_089f19b8();
    FUN_08aaa57c();
    for (int i = 0; DAT_08bdc0e4[i].name != 0; ++i) {
        int status;
        int id = DAT_08bdc0e4[i].id;
        int result = sceKernelStopModule(id, 0, 0, &status, 0);
        while (result != 0 && result != (int)0x8002013f && result != (int)0x80020135) {
            sceKernelDelayThread(500000);
            result = sceKernelStopModule(id, 0, 0, &status, 0);
        }
    }
    sceUtilityUnloadModule(0x401);
    sceUtilityUnloadModule(0x400);
    sceKernelWaitSema(DAT_08bf3858, 1, 0);
    int sema = DAT_08bf3858;
    DAT_08bf3858 = 0;
    sceKernelDeleteSema(sema);
    FUN_08a9b288(DAT_08bf9350->unk_1c);
    DAT_08bf3a1c = 2;
    while (DAT_08bf3a1c != 0)
        sceKernelDelayThread(500000);
    FUN_08ad0ee4(DAT_08bf3a18, 0);
    if (DAT_08bf3a14)
        DAT_08bf3a14->destroy();
    DAT_08bf3a14 = 0;
    FUN_08a9ae48();
    FUN_08adbcd8(game_heap());
    void *heap = game_heap();
    if (heap) {
        game_heap() = 0;
        FUN_08adb8a4(heap);
    }
    game_heap() = 0;
    FUN_089f844c();
    FUN_08adb78c();
    return true;
}
// 19 instructions differ, all in the walk over the module table: the same as wip/load_modules_089f7e6c.cpp.
// near miss from lane ad1229-p20 (unreviewed)
