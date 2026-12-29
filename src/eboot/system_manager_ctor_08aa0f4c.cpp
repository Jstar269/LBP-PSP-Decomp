/* LBPMATCH module=EBOOT.BIN start=0x08aa0f4c end=0x08aa1038 symbol=_ZN22SystemManager_08aa0f4cC1Ev lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_vector.h"

/* Gk::SystemManager */
struct IdVector_08aa0f4c : VectorStorage<int> {
    IdVector_08aa0f4c() { start = 0; finish = 0; end_of_storage = 0; }
};
struct Queue_08aa0f4c { char unk_00[20]; };
struct SystemManager_08aa0f4c {
    virtual void slot0();
    IdVector_08aa0f4c first_ids, second_ids;      /* searched by 0x08aa0c94 and 0x08aa0dd4 */
    Queue_08aa0f4c *queue;

    SystemManager_08aa0f4c();
};
extern "C" {
    extern SystemManager_08aa0f4c *DAT_08bf9350;
    extern int DAT_08bdc4d8, DAT_08bdc4d4, DAT_08bdc4dc;
    void *FUN_08a9e830(unsigned size, const char *function, int line);
    void FUN_08a9b7d8(Queue_08aa0f4c *made);
    int FUN_08aa0a78(int count, int argument, void *manager);
    int FUN_08aa0a90(int count, int argument, void *manager);
    int FUN_08baa144(const char *name, int (*callback)(int, int, void *), void *argument);     /* sceKernelCreateCallback */
    int FUN_08baa04c(int callback);                                                            /* sceKernelRegisterExitCallback */
    int FUN_08baa754(int slot, int callback);                                                  /* scePowerRegisterCallback */
}

SystemManager_08aa0f4c::SystemManager_08aa0f4c()
{
    Queue_08aa0f4c *made = static_cast<Queue_08aa0f4c *>(FUN_08a9e830(sizeof(Queue_08aa0f4c), "Gk::SystemManager::SystemManager()", 45));
    FUN_08a9b7d8(made);
    queue = made;
    DAT_08bf9350 = this;
    DAT_08bdc4d8 = FUN_08baa144("ExitCallback", FUN_08aa0a78, this);
    DAT_08bdc4d4 = FUN_08baa144("PowerCallback", FUN_08aa0a90, this);
    FUN_08baa04c(DAT_08bdc4d8);
    DAT_08bdc4dc = FUN_08baa754(-1, DAT_08bdc4d4);
}
