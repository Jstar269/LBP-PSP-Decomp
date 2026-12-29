#ifndef LBP_HTTP_SEND_08875CF8_H
#define LBP_HTTP_SEND_08875CF8_H
/* HTTP stream shared by the send callback and request worker. */
#include "lbp/locked_delete_ref.h"

struct Http_08875cf8 : LockedDeleteRef {
    int unk_08;
    bool failed;
    const char *url;
    int request;
    int connection;
    int error;
    int unk_20;
    int unk_24;
};
extern "C" int sceHttpSendRequest(int, const void *, unsigned);
extern "C" int FUN_0887d5c8(int, int, const void *, unsigned);
extern "C" int FUN_0887d58c(int, int);
#endif
