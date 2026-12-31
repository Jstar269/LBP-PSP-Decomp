#ifndef LBP_PANEL_IMAGE_089C2B94_H
#define LBP_PANEL_IMAGE_089C2B94_H
/* The narrow image used between captions and the theme value that sets its height. */
#include "lbp/screen_layout.h"
#include "lbp/widget_base_08973bc8.h"
#include "lbp/resource_slot.h"
#include "lbp/menu_theme.h"

inline LabelContext *&resources() { static LabelContext *table; return table; }
struct PageTheme_089c2b94 : ThemeValues {
    char pad_40[16];
    int height;
};
struct PanelImage_089c2b94 : BaseWidget {
    char pad_18[32];
};
extern "C" void FUN_089cf6c4(PanelImage_089c2b94 *, const ResourceSlot &);
#endif
