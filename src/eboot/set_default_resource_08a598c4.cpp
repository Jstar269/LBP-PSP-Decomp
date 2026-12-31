/* LBPMATCH module=EBOOT.BIN start=0x08a598c4 end=0x08a599ac symbol=FUN_08a598c4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/guid_list_088cd494.h"
#include "lbp/resource_slot.h"
#include "lbp/target_ids.h"
struct Object_08a598c4 : PA_08a35074 {
    char unk_98[172];
    int index;
};
extern "C" void FUN_08a1ef48(int, int index, const ResourceSlot *);

static inline SlotResource *const &resourceAt(const SelectionIcons &list, unsigned index)
{
    return list.at(index);
}

extern "C" void FUN_08a598c4(Object_08a598c4 *self)
{
    int target = self->v25();
    unsigned index = DAT_08beed14->unk_1c4->unk_3a;
    ResourceSlot resource(resourceAt(DAT_08beed14->icons, index));
    if (index != 0xffff && resource.ptr)
        FUN_08a1ef48(target, self->index, &resource);
}
