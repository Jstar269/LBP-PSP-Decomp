#ifndef LBP_MENU_RESOURCES_089B3D84_H
#define LBP_MENU_RESOURCES_089B3D84_H
/* The styles behind VisualContext::panelStyle and boxStyle: the size of a menu's panel and of a box. */
extern "C" {
#include "lbp/visual_types.h"
}

struct MenuPanelParams { int unk_00[6]; int width, height; };
struct MenuPanelData { int unk_00[3]; MenuPanelParams *params; };
struct MenuPanelStyle { int unk_00; MenuPanelData *data; };

struct MenuBoxParams { int width, height; };
struct MenuBoxData { int unk_00[3]; MenuBoxParams *params; };
struct MenuBoxStyle { int unk_00; MenuBoxData *data; };
#endif
