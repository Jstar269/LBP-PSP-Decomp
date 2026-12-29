#ifndef LBP_PART_EVENTS_08A3BFD8_H
#define LBP_PART_EVENTS_08A3BFD8_H
/* The class with the virtual table 0x08bc4a80, whose slots 2 and 3 take events: an event switches the part on or off,
   and a pending part is handed to the part of kind 2 first. */
#include "lbp/two_vptr_bases.h"

struct EventPart_08a3bfd8 : PA_08a6ae78 {
    bool on;
    bool unk_24d;
    char unk_24e[66];
    bool pending;
};
struct KindPart_08a3b778;
extern "C" {
KindPart_08a3b778 *FUN_08a3b778(int kind);
void FUN_08a5c2f4(KindPart_08a3b778 *owner, EventPart_08a3bfd8 *part);
}
#endif
