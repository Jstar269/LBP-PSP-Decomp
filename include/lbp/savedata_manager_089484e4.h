#ifndef LBP_SAVEDATA_MANAGER_089484E4_H
#define LBP_SAVEDATA_MANAGER_089484E4_H

/* The object behind DAT_08bedb1c, made at 0x089484e4: one savedata request at a time. Members without a known meaning are
   named by their offset. */
#include "lbp/locked_delete_ref.h"
#include "lbp/savedata_request_08947f10.h"

struct SavedataManager_089484e4 {
    SavedataDialog_08947f10 dialog;
    int state;                          /* +0x604 */
    char unk_608[8];
    DeleteRef request;                  /* +0x610 */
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

#endif
