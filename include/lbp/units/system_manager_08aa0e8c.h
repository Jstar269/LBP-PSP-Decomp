#ifndef LBP_UNITS_SYSTEM_MANAGER_08AA0E8C_H
#define LBP_UNITS_SYSTEM_MANAGER_08AA0E8C_H
/* Gk::SystemManager constructor and both forms of the destructor. */
#include "lbp/message_queue_08a9af1c.h"
#include "lbp/initial_vector.h"

struct CallbackIds_08aa0e8c : InitialVector<int> {
    ~CallbackIds_08aa0e8c() { deallocate(start); }
};

struct CallbackId_08aa0e8c {
    int id;
    ~CallbackId_08aa0e8c() {}
};

struct CallbackStorage_08aa0e8c : InitialVector<CallbackId_08aa0e8c> {
    ~CallbackStorage_08aa0e8c() { deallocate(start); }
};

struct CallbackList_08aa0e8c : CallbackStorage_08aa0e8c {
    ~CallbackList_08aa0e8c()
    {
        ObjectVector<CallbackId_08aa0e8c, void>::destroy(start, finish);
    }
};

struct SystemQueue_08aa0e8c : MessageQueue {
    ~SystemQueue_08aa0e8c();
};

struct SystemManager_08aa0f4c {
    SystemManager_08aa0f4c();
    virtual void slot0();
    virtual ~SystemManager_08aa0f4c();
    CallbackIds_08aa0e8c first_ids;
    CallbackList_08aa0e8c second_ids;
    SystemQueue_08aa0e8c *queue;
};

extern "C" {
    extern SystemManager_08aa0f4c *DAT_08bf9350;
    extern int DAT_08bdc4d8, DAT_08bdc4d4, DAT_08bdc4dc;
    void *FUN_08a9e830(unsigned size, const char *function, int line);
    void FUN_08a9b7d8(MessageQueue *made);
    int FUN_08aa0a78(int count, int argument, void *manager);
    int FUN_08aa0a90(int count, int argument, void *manager);
    int FUN_08baa144(const char *name, int (*callback)(int, int, void *), void *argument);     /* sceKernelCreateCallback */
    int FUN_08baa04c(int callback);                                                            /* sceKernelRegisterExitCallback */
    int FUN_08baa754(int slot, int callback);                                                  /* scePowerRegisterCallback */
    void FUN_08aa0e30(SystemManager_08aa0f4c *);
    void FUN_08a9b394(MessageQueue *);
    int scePowerUnregisterCallback(int);
    int sceKernelDeleteCallback(int);
}

inline SystemQueue_08aa0e8c::~SystemQueue_08aa0e8c()
{
    FUN_08a9b394(this);
}

/* 0x08aa0e8c */
/* 0x08aa0f4c */
/* 0x08aa1038 */
SystemManager_08aa0f4c::~SystemManager_08aa0f4c()
{
    FUN_08aa0e30(this);
    scePowerUnregisterCallback(DAT_08bdc4dc);
    sceKernelDeleteCallback(DAT_08bdc4d8);
    sceKernelDeleteCallback(DAT_08bdc4d4);
    delete queue;
    DAT_08bf9350 = 0;
}

SystemManager_08aa0f4c::SystemManager_08aa0f4c()
{
    SystemQueue_08aa0e8c *made = static_cast<SystemQueue_08aa0e8c *>(FUN_08a9e830(sizeof(SystemQueue_08aa0e8c), "Gk::SystemManager::SystemManager()", 45));
    FUN_08a9b7d8(made);
    queue = made;
    DAT_08bf9350 = this;
    DAT_08bdc4d8 = FUN_08baa144("ExitCallback", FUN_08aa0a78, this);
    DAT_08bdc4d4 = FUN_08baa144("PowerCallback", FUN_08aa0a90, this);
    FUN_08baa04c(DAT_08bdc4d8);
    DAT_08bdc4dc = FUN_08baa754(-1, DAT_08bdc4d4);
}
#endif
