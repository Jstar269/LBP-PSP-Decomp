/* LBPMATCH module=EBOOT.BIN start=0x08a59ae0 end=0x08a59cc8 symbol=FUN_08a59ae0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/level_icon_08a59ae0.h"
#include "lbp/selection_manager.h"
#include "lbp/target_ids.h"

/* Looks a shape up by the hash of its name; the name is only written out for the hash. */
static inline int findShape(IconModel *model, int hash)
{
    FUN_08a9d390(hash);
    return FUN_08a1d1bc(model, hash);
}

extern "C" void FUN_08a59ae0(LevelIcon *self)
{
    IconModel *model = self->model();
    SelectionManager *manager = DAT_08beed14;
    self->kind = ICON_1;
    unsigned short first_slot = manager->group_starts[0].first;
    unsigned short last_slot = manager->lastShapeSlot();
    self->visible = ShapeBits::create(model->shape_count);
    for (unsigned short i = first_slot; i <= last_slot; ++i) {
        const SelectionSlot &slot = manager->slots[i];
        int first = findShape(model, slot.shape_names[0]);
        int second = findShape(model, slot.shape_names[1]);
        if (first != -1)
            self->visible->clear(first);
        if (second != -1)
            self->visible->clear(second);
    }
}
