#ifndef LBP_UNITS_POSTED_MANAGER_DTOR_08947114_H
#define LBP_UNITS_POSTED_MANAGER_DTOR_08947114_H
/* The destructor of the object behind DAT_08bedb1c, which posted_message.h knows as PostedManager (constructor 0x089484e4);
   the compiler writes it out for a whole object (0x08947114) and with the call of operator delete (0x089472d8). */
#include "lbp/posted_manager_08947114.h"

/* 0x08947114 */
/* 0x089472d8 */
PostedManager_08947114::~PostedManager_08947114()
{
    messages.clear();
}

#endif
