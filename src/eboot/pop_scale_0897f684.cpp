/* LBPMATCH module=EBOOT.BIN start=0x0897f684 end=0x0897f860 symbol=FUN_0897f684 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/column_0896df60.h"

struct PopTimes_0897f684 {
    float in;
    float out;
    float scale;
};
extern float DAT_08bdbc4c;

/* Lets a widget grow past its size and back while it appears, and shrink while it goes. */
extern "C" void FUN_0897f684(void *, float elapsed, PopTimes_0897f684 *times, LayoutItem_0896df60 *item)
{
    if (times->in != 0.0f) {
        times->in -= elapsed;
        if (times->in <= 0.0f) {
            times->in = 0.0f;
        } else {
            float t = (0.55f - times->in) / 0.55f;
            item->setScale(times->scale * ((-1.0f - DAT_08bdbc4c) * t * t + (DAT_08bdbc4c + 2.0f) * t));
        }
    }
    if (times->out != 0.0f) {
        times->out -= elapsed;
        float scale;
        if (times->out <= 0.0f) {
            times->out = 0.0f;
            scale = 0.0f;
            FUN_0896b048(item, 0);
        } else
            scale = times->scale * times->out / 0.2f;
        item->setScale(scale);
    }
}
