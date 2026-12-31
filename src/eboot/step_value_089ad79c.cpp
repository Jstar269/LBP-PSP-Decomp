/* LBPMATCH module=EBOOT.BIN start=0x089ad79c end=0x089ad99c symbol=FUN_089ad79c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/value_stepper_089acf1c.h"
#include "lbp/property_0898a2e4.h"

extern "C" bool FUN_08825f20(NumberRange *range, float *number, int steps);
extern "C" bool FUN_08825e34(NumberRange *range, float *number, int steps);
extern "C" void FUN_089acc58(ValueStepper *self);
extern "C" MessageHandle FUN_0899f628(int id, const Property &property);

/* Steps the number by one or by ten, starts the pressed arrow's clock and tells the listeners the new number. */
extern "C" int FUN_089ad79c(ValueStepper *self, const InputEvent_08974660 *event)
{
    bool changed = false;
    if (event->flags & 64) {
        if (FUN_08825f20(self->range, &self->number, 10)) {
            self->next_pressed.start();
            changed = true;
        }
    } else if (event->flags & 32) {
        if (FUN_08825e34(self->range, &self->number, 10)) {
            self->previous_pressed.start();
            changed = true;
        }
    } else if (event->flags & 4) {
        if (FUN_08825f20(self->range, &self->number, 1)) {
            self->next_pressed.start();
            changed = true;
        }
    } else if (event->flags & 2) {
        if (FUN_08825e34(self->range, &self->number, 1)) {
            self->previous_pressed.start();
            changed = true;
        }
    }
    if (changed) {
        FUN_089acc58(self);
        float number = self->range->convert(self->number);
        self->send(FUN_0899f628(12000, Property(self->property_id, number)));
        return 0;
    }
    return 1;
}
