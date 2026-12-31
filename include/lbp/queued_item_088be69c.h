#ifndef LBP_QUEUED_ITEM_088BE69C_H
#define LBP_QUEUED_ITEM_088BE69C_H
/* An item of the download queues and the list that holds it. */

struct QueuedItem {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[8];
    unsigned size;                   /* +0x10 */
    char unk_14[8];
    const char *path;                /* +0x1c */
    char unk_20[20];
    int state;
};
struct QueueLink {
    QueueLink *next, *prev;
};
struct QueueNode : QueueLink {
    QueuedItem *item;
};
#endif
