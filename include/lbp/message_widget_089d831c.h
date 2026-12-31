#ifndef LBP_MESSAGE_WIDGET_089D831C_H
#define LBP_MESSAGE_WIDGET_089D831C_H
/* The two messages cleared by 089d831c are sent by 089d84bc and 089d8354. */
#include "lbp/rd3b_list.h"
#ifdef __cplusplus
#include "lbp/message_handle.h"
struct MessageWidget : MessageSender {
    char unk_0c[36];
    MessageHandle msg_30, msg_34;
};
#else
struct MessageWidget {
    const void *vt;
    unsigned flags;
    void *first;
    char unk_0c[36];
    void *msg_30, *msg_34;
};
#endif
struct MessageListWidget {
    struct MessageWidget base;
    struct ListLink list;
};
#endif
