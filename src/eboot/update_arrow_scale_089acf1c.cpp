/* LBPMATCH module=EBOOT.BIN start=0x089acf1c end=0x089ad200 symbol=FUN_089acf1c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/value_stepper_089acf1c.h"

/* Scales the three items; an arrow that was just pressed is drawn larger while its clock runs. */
extern "C" void FUN_089acf1c(ValueStepper *self, float dt)
{
    float previous = self->scale.current() * (self->previous_pressed.isActive() ? 1.2f : 1.0f);
    float next = self->scale.current() * (self->next_pressed.isActive() ? 1.2f : 1.0f);
    self->scale.update(dt);
    self->item->setScale(self->scale.current());
    self->next->setScale(next);
    self->previous->setScale(previous);
    self->previous_pressed.step(dt);
    self->next_pressed.step(dt);
}
