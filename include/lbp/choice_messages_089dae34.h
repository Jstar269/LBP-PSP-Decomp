#ifndef LBP_CHOICE_MESSAGES_089DAE34_H
#define LBP_CHOICE_MESSAGES_089DAE34_H
/* The messages without a payload that the menu items and dialogs send. */
#include "lbp/dialog_choices.h"

extern "C" MessageHandle FUN_088b6b3c(int id, const HandleAllocator &);

inline MessageHandle plainMessage(int id) { return FUN_089c2708(id, HandleAllocator()); }
inline MessageHandle closeMessage() { return FUN_08974408(1000, HandleAllocator()); }
inline MessageHandle leaveMessage() { return FUN_088b6b3c(0x84d4, HandleAllocator()); }
#endif
