/* LBPMATCH module=EBOOT.BIN start=0x0880ab00 end=0x0880ae20 symbol=FUN_0880ab00 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v31, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/selection_0880ae20.h"
namespace SelectionResources {
#include "lbp/resource_slot.h"
}
using SelectionResources::FUN_08aaab30;

static inline void storeModel(SelectionResources::SlotResource *&slot,
                              const SelectionResources::ResourceSlot &resource)
{
    assignResource(&slot, resource.ptr);
}

inline void *&resource_manager() { static void *manager; return manager; }

extern "C" void FUN_08814734(SelectionTarget *, bool, bool);
extern const char DAT_08bab86c[], DAT_08babad0[], DAT_08babb14[], DAT_08babb54[];
extern const char *DAT_08bdc388, *DAT_08bdc38c, *DAT_08bdc3a4, *DAT_08bdc3a8;

static inline void setIdentity(M4 *target)
{
    *target = VFPU(vmidt_q)();
}

extern "C" void FUN_0880ab00(Selection *selection, int kind)
{
    FUN_08814734(selection->target, true, true);
    selection->unk_1b0 = 8;
    selection->mode = 5;
    selection->unk_19c = 5;
    selection->unk_264 = kind;
    selection->unk_268 = kind;
    selection->unk_26c = false;
    selection->unk_26d = true;
    selection->unk_2a4 = 0;
    selection->unk_2ac = 1;
    selection->unk_260 = false;
    switch (kind) {
    case 41:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08bab86c));
        selection->unk_4a4 = true;
        break;
    case 6:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08babad0));
        break;
    case 53:
    case 55:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08babb14));
        break;
    case 48:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08babb54));
        break;
    case 23:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08bdc3a8));
        selection->unk_260 = true;
        selection->unk_4a4 = true;
        break;
    case 56:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08bdc3a4));
        selection->unk_260 = true;
        selection->unk_4a4 = true;
        break;
    case 5:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08bdc38c));
        selection->unk_4a4 = true;
        break;
    case 4:
        storeModel(selection->model, FUN_08aaab30(resource_manager(), DAT_08bdc388));
        selection->unk_4a4 = true;
        break;
    }
    selection->unk_1e4 = 3;
    setIdentity(&selection->modelMatrix);
}
