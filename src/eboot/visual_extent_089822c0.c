/* LBPMATCH module=EBOOT.BIN start=0x089822c0 end=0x089823f8 symbol=FUN_089822c0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_089666e0.c; exact match verified; names and types await human review. */
#include "lbp/visual_types.h"
extern void FUN_089dd50c(float f, void *o, void *p, int a, int b, int c, int d);

void *FUN_089822c0(void)
{
    struct VisualHandle *primary = DAT_08be85fc->primary;
    struct BoundResource *ref = DAT_08be85fc->ref;
    struct VisualHandle *secondary = DAT_08be85fc->secondary;
    unsigned color = visualColor(primary->data->params);
    void *visual = makeVisual(ref);

    short extent = secondary->data->params->extent;
    float scale = primary->data->values[0];
    void *result = FUN_08a9e838(128);
    FUN_089dd50c(scale, result, visual, color, extent, extent, 1);
    return result;
}
