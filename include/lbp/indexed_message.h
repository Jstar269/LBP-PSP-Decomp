#ifndef LBP_INDEXED_MESSAGE_H
#define LBP_INDEXED_MESSAGE_H
/* Key and counted message stored in an indexed ring or tree. */
#include "lbp/locked_message_ref.h"
struct IndexedMessage { unsigned key; LockedRef *message; unsigned flags; };
extern "C" void FUN_0884d5f4(IndexedMessage *, const IndexedMessage *);
#endif
