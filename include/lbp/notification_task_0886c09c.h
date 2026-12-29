#ifndef LBP_NOTIFICATION_TASK_0886C09C_H
#define LBP_NOTIFICATION_TASK_0886C09C_H
/* The "server notification" task, 668 bytes (constructor FUN_0886c09c), with the entries the server sent. */
#include "lbp/posted_message.h"
#include "lbp/rd3b_list.h"

struct NotificationEntry_0886c09c {
    int key;
    int value;
    ListLink links;
};
struct NotificationTask_0886c09c : PostedRef {
    char pad_08[400];
    NotificationEntry_0886c09c entries[16];
    int count;

    NotificationTask_0886c09c(const char *name);
};
#endif
