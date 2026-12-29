#ifndef LBP_DOWNLOAD_PANEL_08906EAC_H
#define LBP_DOWNLOAD_PANEL_08906EAC_H
/* A panel that shows named resources and tells its target when they have loaded. */
#include "lbp/resource_slot.h"
#include "lbp/text_concat.h"

struct Target_08906eac {
    char unk_00[476];
    int unk_1dc;
};
struct NamedResource_08906eac {
    Text name;
    ResourceSlot resource;
    int unk_1c;
};
struct Panel_08906eac {
    int unk_00[2];
    SlotResource *resource;
    char unk_0c[24];
    int unk_24;
    Target_08906eac *target;
    ResourceSlot image;         /* +0x2c: loaded through a file task (0x08904794) */
    NamedResource_08906eac first, second;
};
#endif
