/* LBPMATCH module=EBOOT.BIN start=0x089dba44 end=0x089dbc5c symbol=_ZN19IconWidget_089dba44C1EP12LayoutParentiiiRK12ResourceSlotS4_i lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_icon_0897c5f0.h"

extern "C" void FUN_089ce064(LayoutIcon *, const Ref_08971de4 &);
struct FrameHeap_08bf0380;
extern FrameHeap_08bf0380 *DAT_08bf0380;
extern "C" void FUN_089e15dc(FrameHeap_08bf0380 *, SlotResource **, int);

struct Base_089dba44 {
    Base_089dba44(LayoutParent *, int);
    virtual void slot0();
    unsigned flags;
    char pad_08[40];
};

struct IconWidget_089dba44 : Base_089dba44 {
    virtual void slot0();
    LayoutParent *layout;
    int unk_34, unk_38;
    bool disabled;
    LayoutIcon *icon;
    Ref_08971de4 primary;
    Ref_08971de4 alternate;

    IconWidget_089dba44(LayoutParent *, int, int, int, const ResourceSlot &, const ResourceSlot &, int);
};

IconWidget_089dba44::IconWidget_089dba44(LayoutParent *parent, int first, int second,
    int size, const ResourceSlot &normal, const ResourceSlot &other, int mode)
    : Base_089dba44(parent, mode), layout(parent), unk_34(first), unk_38(second),
      disabled(false)
{
    primary.ptr = normal.ptr;
    retainResource(primary.ptr);
    alternate.ptr = other.ptr;
    retainResource(alternate.ptr);
    LayoutIcon *created = static_cast<LayoutIcon *>(FUN_08a9e838(sizeof(LayoutIcon)));
    const Ref_08971de4 &selected = alternate;
    FUN_089ce064(created, selected);
    icon = created;
    icon->setSize(size, size);
    LayoutIcon *item = icon;
    FUN_089e15dc(DAT_08bf0380, &item->resource, item->id);
    assignResource(&item->resource, selected.ptr);
    item->payload = selected.ptr ? selected.ptr->payload : 0;
    FUN_0896df60(parent, reinterpret_cast<VObj *>(icon), 1);
    flags |= 1;
}
