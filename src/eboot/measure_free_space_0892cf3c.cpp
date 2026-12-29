/* LBPMATCH module=EBOOT.BIN start=0x0892cf3c end=0x0892d08c symbol=FUN_0892cf3c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/storage_manager_08926940.h"
#include "lbp/service_status_flags.h"

struct DeviceInfo_0892cf3c {
    int max_clusters, free_clusters, max_sectors, sector_size, sectors;
};
struct Request_0892cf3c : LockedRef {
    int unk_08;
    DeviceInfo_0892cf3c info;
};
struct RequestRef_0892cf3c {
    Request_0892cf3c *request;
    ~RequestRef_0892cf3c() { releaseMessage(request); }
};
extern "C" {
    RequestRef_0892cf3c FUN_0892c89c();
    int sceIoDevctl(const char *device, unsigned command, void *in, int in_size, void *out, int out_size);
}

static inline int query(DeviceInfo_0892cf3c *info)
{
    return sceIoDevctl("ms0:", 0x02425818, &info, sizeof(info), 0, 0);
}

extern "C" int FUN_0892cf3c(StorageManager *manager)
{
    int measured = 1;
    if (!DAT_08bedb1c->isEnabled()) {
        manager->measured = true;
        manager->cluster_kb = 32;
        manager->free_kb = 0;
    } else {
        measured = 0;
        RequestRef_0892cf3c ref = FUN_0892c89c();
        if (ref.request && query(&ref.request->info) == 0) {
            manager->measured = true;
            measured = 1;
            manager->cluster_kb = ref.request->info.sectors * ref.request->info.sector_size >> 10;
            manager->free_kb = ref.request->info.free_clusters * manager->cluster_kb;
        } else {
            manager->free_kb = 0;
            manager->cluster_kb = 32;
            manager->measured = false;
        }
    }
    return measured;
}
