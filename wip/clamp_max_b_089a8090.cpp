/* LBPMATCH module=EBOOT.BIN start=0x089a8090 end=0x089a825c symbol=FUN_089a8090 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/param_clamp_089a7900.h"

extern "C" void FUN_08a76820(ParamObj_089a7900 *, float);

extern "C" void FUN_089a8090(ParamHandle_089a7900 *self, float *val)
{
    ParamObj_089a7900 *o = self->obj;
    if (self->active) {
        if (*val < o->max_b)
            notifyClamp_089a7900(self, 10007, *val);
    }
    if (self->active)
        FUN_08a76820(self->obj, *val);
    else
        *val = self->obj->max_a;
}
// near miss from lane ad1227-b03 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 62 words differed in the lane
