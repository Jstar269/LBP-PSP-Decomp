#ifndef LBP_INDEXED_MESSAGE_H
#define LBP_INDEXED_MESSAGE_H
/* Key and counted message stored in an indexed ring or tree. */
#include "lbp/locked_message_ref.h"
/* The message of a content key carries the hash of its record. */
struct HashedMessage : LockedRef {
    int unk_08;
    unsigned char hash[20];
};
struct IndexedMessage { unsigned key; LockedRef *message; int id; };
extern "C" void FUN_0884d5f4(IndexedMessage *, const IndexedMessage *);
#endif
