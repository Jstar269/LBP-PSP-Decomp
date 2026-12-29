/* LBPMATCH module=EBOOT.BIN start=0x08990e44 end=0x08990ef8 symbol=FUN_08990e44 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"
struct Owner_08990e44 {
    int unk_00[10];
    ResourceSlot resource;
    int unk_2c[3];
    int fallback;
};
extern "C" int DAT_08bf0b10, DAT_08bf0b14, DAT_08bf0b18;

extern "C" int FUN_08990e44(Owner_08990e44 *self)
{
    ResourceSlot resource(self->resource.ptr);
    int icon = 73;
    if (resource.ptr->unk_04 != DAT_08bf0b18) {
        if (resource.ptr->unk_04 == DAT_08bf0b10 || resource.ptr->unk_04 == DAT_08bf0b14)
            icon = 36;
        else
            icon = self->fallback;
    }
    return icon;
}
// NEAR (lane ad1227-s07).
// Differs: retail keeps the null test in front of the release although the pointer was read before; GCC 4.0.4 -Os drops it here (4 words).
// Same wall as in docs/LANE-NOTES.md (null checks deleted after a dereference).
// near miss from lane ad1227-s07 (unreviewed)
