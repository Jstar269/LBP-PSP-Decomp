/* LBPMATCH module=EBOOT.BIN start=0x089b3d84 end=0x089b3e84 symbol=FUN_089b3d84 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_08973bc8.h"
#include "lbp/menu_resources_089b3d84.h"

struct Menu_089b3d84;
struct Column_0896cc58;
extern "C" Column_0896cc58 *FUN_08966210(Menu_089b3d84 *, BaseWidget *, unsigned char);

extern "C" Column_0896cc58 *FUN_089b3d84(Menu_089b3d84 *menu, BaseWidget *panel, int w, int h, unsigned char flag)
{
    MenuPanelStyle *style = DAT_08be85fc->panelStyle;
    if (w == 0)
        w = style->data->params->width;
    if (h == 0)
        h = style->data->params->height;
    panel->setSize(w, h);
    return FUN_08966210(menu, panel, flag);
}
