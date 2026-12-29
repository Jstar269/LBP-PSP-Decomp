/* LBPMATCH module=EBOOT.BIN start=0x08906eac end=0x08907028 symbol=FUN_08906eac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/download_panel_08906eac.h"

struct Payload_08906eac {
    int unk_00[2];
    int unk_08;
};
struct Reply_08906eac {
    void *resource;
    int code;
    void *extra;
    Reply_08906eac() : resource(0), code(-1), extra(0) {}
    ~Reply_08906eac();
};
extern "C" {
    void FUN_089059d8(Target_08906eac *, int, int, TextView, TextView);
    void FUN_08905700(Target_08906eac *, int, int, int, TextView, int);
    void FUN_089757c0(int sound);
    void FUN_08a9c6b0(Text *, int size);
    void FUN_0899e3ac(Panel_08906eac *, int, const Reply_08906eac &);
    void FUN_088a827c(void *);
}
inline Reply_08906eac::~Reply_08906eac()
{
    if (extra)
        FUN_088a827c(extra);
    if (resource)
        FUN_088050b8(resource);
}
static inline void clear(ResourceSlot &slot)
{
    SlotResource *old = slot.ptr;
    slot.ptr = 0;
    if (old)
        FUN_088050b8(old);
}

extern "C" void FUN_08906eac(Panel_08906eac *panel)
{
    int id = static_cast<Payload_08906eac *>(ResourceSlot(panel->resource).ptr->payload)->unk_08;
    ResourceSlot &held = panel->first.resource;
    if (held.ptr)
        FUN_089059d8(panel->target, panel->unk_2c, id, panel->first.name, panel->second.name);
    else
        FUN_08905700(panel->target, panel->unk_2c, id, panel->target->unk_1dc, panel->second.name, 0);
    FUN_089757c0(16);
    panel->target = 0;
    panel->unk_2c = 0;
    FUN_08a9c6b0(&panel->first.name, 1);
    clear(held);
    FUN_08a9c6b0(&panel->second.name, 1);
    clear(panel->second.resource);
    panel->unk_24 = 0;
    FUN_0899e3ac(panel, 0, Reply_08906eac());
}
// Retail keeps the null test of the resource handle after its payload was read; gcc404xs-Os deletes it. This is the known
// compiler difference of docs/LANE-NOTES.md (0x089744cc, 0x088c9840). The copies of the name views follow from it.
// near miss from lane ad1227-m16 (unreviewed)
