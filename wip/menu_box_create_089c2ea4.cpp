/* LBPMATCH module=EBOOT.BIN start=0x089c2ea4 end=0x089c2f98 symbol=FUN_089c2ea4 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/widget_08973bc8.h"
#include "lbp/menu_resources_089b3d84.h"

extern "C" void FUN_089da068(BaseWidget *);

extern "C" BaseWidget *FUN_089c2ea4()
{
    enum { BoxSize = 168 };
    MenuBoxParams *params = DAT_08be85fc->boxStyle->data->params;
    int w = params->width;
    int h = params->height;
    BaseWidget *box = static_cast<BaseWidget *>(FUN_08a9e838(BoxSize));
    FUN_089da068(box);
    box->setSize(w, h);
    FUN_089667c0(box);
    return box;
}
//
// One instruction stands in another place: retail loads visual->anchor (lw a1,64) before the second mtc1 of the inlined updateVisual tail, ours loads it later.
// Ruled out: short/int width and height, both load orders, own inline constructor helper, six bodies of updateVisual, three parameter orders of FUN_089e1a14.
// near miss from lane ad1229-v12 (unreviewed)
