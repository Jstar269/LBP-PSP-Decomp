/* LBPMATCH module=EBOOT.BIN start=0x089ada48 end=0x089adc10 symbol=FUN_089ada48 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v21, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/ui_widget_089ccd68.h"
struct Slider_089ada48 {
    char pad_00[112];
    float current, minimum, maximum;
    UiWidget *thumb, *fill, *track;
};
extern "C" void FUN_089cd9f8(UiWidget *, float, float, float, float);

extern "C" void FUN_089ada48(Slider_089ada48 *slider)
{
    float fraction = (slider->current - slider->minimum) / (slider->maximum - slider->minimum);
    short x = fraction * (slider->track->bounds.width - slider->thumb->bounds.width);
    slider->thumb->set_position(x, slider->thumb->bounds.y);
    slider->fill->set_size(x + slider->thumb->bounds.width / 2, slider->fill->bounds.height);
    FUN_089cd9f8(slider->fill, 0.0f, 0.0f, fraction, 0.5f);
}
