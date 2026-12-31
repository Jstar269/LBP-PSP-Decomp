/* LBPMATCH module=EBOOT.BIN start=0x08a50a74 end=0x08a50c14 symbol=FUN_08a50a74 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/emitter_gadget_08a50268.h"
#include "lbp/target_ids.h"

struct Owner_08a50a74 { int unk_00; int id; };
extern "C" {
void FUN_08a6aed4(EmitterGadget *, const EmitterGadget *, void *);
void FUN_08a4ddc0(EmitterSlots_08a50a74 *, const EmitterSlots_08a50a74 *);
Owner_08a50a74 *FUN_08a4ff74(const EmitterGadget *, int);
void FUN_08a50450(EmitterGadget *);
}
/* The text of an id is made and dropped; nothing reads it. */
static inline void setSettings(EmitterGadget *self, const EmitterSettings_08a50a74 &settings)
{
    self->settings = settings;
}
static inline void setTemplate(EmitterGadget *self, int id)
{
    FUN_08a9d390(id);
    self->template_id = id;
    self->settings.unk_74 = id;
}

extern "C" void FUN_08a50a74(EmitterGadget *self, const EmitterGadget *source, void *context)
{
    FUN_08a6aed4(self, source, context);
    setSettings(self, source->settings);
    self->period_seconds = source->period_seconds;
    self->active = source->active;
    self->one_shot = source->one_shot;
    self->locked = source->locked;
    self->period_frames = source->period_frames;
    self->phase_frames = source->phase_frames;
    self->children.clear();
    FUN_08a9d390(source->template_id);
    self->template_id = source->template_id;
    self->unk_318 = 0;
    FUN_08a4ddc0(&self->slots, &self->slots);
    self->unk_368 = false;
    FUN_08a9c5b0(&self->part, source->part);
    Owner_08a50a74 *owner = FUN_08a4ff74(source, 0);
    if (owner) {
        setTemplate(self, owner->id);
        FUN_08a50450(self);
    } else {
        setTemplate(self, -1);
    }
}
