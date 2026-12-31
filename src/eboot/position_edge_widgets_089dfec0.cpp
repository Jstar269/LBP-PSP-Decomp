/* LBPMATCH module=EBOOT.BIN start=0x089dfec0 end=0x089e01d4 symbol=FUN_089dfec0 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v30, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/ui_widget_089ccd68.h"

struct EdgePanel_089dfec0 : UiWidget {
    char pad_18[0x28];
    UiWidget *top, *bottom, *right, *left;
};

extern "C" void FUN_089dfec0(EdgePanel_089dfec0 *panel)
{
    int halfWidth = panel->top->bounds.width / 2;
    int halfHeight = panel->top->bounds.height / 2;
    panel->top->set_position(panel->bounds.width / 2 - halfWidth, -halfHeight);
    panel->bottom->set_position(panel->bounds.width / 2 - halfWidth, panel->bounds.height - halfHeight);
    panel->right->set_position(panel->bounds.width - halfWidth, panel->bounds.height / 2 - halfHeight);
    panel->left->set_position(-halfWidth, panel->bounds.height / 2 - halfHeight);
}
