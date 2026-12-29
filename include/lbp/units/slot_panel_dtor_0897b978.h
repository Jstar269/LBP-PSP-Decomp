#ifndef LBP_UNITS_SLOT_PANEL_DTOR_0897B978_H
#define LBP_UNITS_SLOT_PANEL_DTOR_0897B978_H
/* The destructor of SlotPanel, for its deleting form 0x0897b978 and its complete form 0x0897ba1c. */
#include "lbp/panel_slots_0897b884.h"
extern "C" void FUN_0897a4a4(PanelPair *);
extern "C" void FUN_0897b884(SlotPanel *);

inline PanelPair::~PanelPair()
{
    FUN_0897a4a4(this);
}
/* 0x0897b978 */
/* 0x0897ba1c */
SlotPanel::~SlotPanel()
{
    FUN_0897b884(this);
}
#endif
