#ifndef LBP_SAVEDATA_MANAGER_089484E4_H
#define LBP_SAVEDATA_MANAGER_089484E4_H

/* The object behind DAT_08bedb1c, made at 0x089484e4: one savedata request at a time. Members without a known meaning are
   named by their offset. */
#include "lbp/locked_delete_ref.h"
#include "lbp/rd3b_list.h"
#include "lbp/savedata_request_08947f10.h"

/* The queue dispatcher sees a typed PostedMessage pointer. The completion path
   uses the generic deleting handle for the same intrusive reference. */
template<class Handle>
struct SavedataManagerLayout {
    SavedataDialog_08947f10 dialog;
    int state;                          /* +0x604 */
    union {
        char unk_608[8];  /* raw storage passed to the list constructor */
        ListLink queue;
    };
    Handle request;                  /* +0x610 */
    char unk_614[0x6a8 - 0x614];
    int unk_6a8;
    int failed;                         /* +0x6ac */
    char unk_6b0;
    char unk_6b1;
    char unk_6b2[2];
    char unk_6b4[32];
    char unk_6d4[32];
    unsigned char unk_6f4;
};

typedef SavedataManagerLayout<DeleteRef> SavedataManager_089484e4;
#endif
