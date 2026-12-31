#ifndef LBP_LOAD_MANAGER_0893843C_H
#define LBP_LOAD_MANAGER_0893843C_H
/* The manager at 0x08bedb14 as the functions see it that take a finished load out of its lists and maps. */
#include "lbp/message_ref_map_0893843c.h"
#include "lbp/message_sort_types.h"
#include "lbp/named_resource_ref.h"
#include "lbp/path_hash.h"
#include "lbp/rd3b_list.h"

/* The resource's function in slot 6 takes the bytes that were loaded for it. */
struct LoadedResourceOps : NamedResourceOps {
    int (*accept)(NamedResource *, const TextView &name, const unsigned &data, int size, bool);
};
/* What the loads are grouped by; it is made the current one around a call. */
struct LoadGroup_0893843c;

struct LoadTask : LockedRef {
    char unk_08[32];
    NamedResource *resource;
    char unk_2c[16];
    LoadGroup_0893843c *group;
};
typedef MessagePtr<LoadTask> LoadTaskRef;
struct LoadTaskNode : ListLink {
    LoadTaskRef task;
};
extern "C" {
    RbNode *FUN_0892fc0c(RbTree *, const unsigned &key);
    InsertResult FUN_088eb2dc(RbTree *, const MessageMapEntry<LoadTask> &);
    void FUN_08b88fc8(ListLink *node);              /* std::_List_node_base::unhook */
    void FUN_0893838c(ListLink *before, LoadTaskRef *task);   /* push_back */
    void FUN_088b83c8(RbTree *tree);                /* clear */
}
struct LoadManager {
    int unk_00;
    RbTree waiting;
    char unk_1c[72];
    int lock;
    char unk_68[168];
    ListLink incoming;
    ListLink active;
    MessageMap<LoadTask, FUN_0892fc0c, FUN_088eb2dc> loading;
    MessageRefPtr *sorted;
    int sorted_count;
    LoadGroup_0893843c *sorted_group;
};
extern "C" LoadManager *DAT_08bedb14;
#endif
