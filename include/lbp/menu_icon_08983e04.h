#ifndef LBP_MENU_ICON_08983E04_H
#define LBP_MENU_ICON_08983E04_H
/* The 52-byte menu icon constructed from a counted resource by 0x089ce064. */
#include "lbp/ui_widget_089ccd68.h"
#include "lbp/resource_slot.h"

struct MenuIcon_08983e04 : UiWidget {
    char pad_18[28];
};
extern "C" void FUN_089ce064(MenuIcon_08983e04 *, const ResourceSlot &);
extern "C" void *FUN_08a9e838(unsigned);
inline MenuIcon_08983e04 *menuIcon(const ResourceSlot &held)
{
    MenuIcon_08983e04 *icon = static_cast<MenuIcon_08983e04 *>(FUN_08a9e838(sizeof(MenuIcon_08983e04)));
    FUN_089ce064(icon, held);
    return icon;
}
#endif
