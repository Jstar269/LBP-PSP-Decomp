#ifndef LBP_COPY_JOB_088BE69C_H
#define LBP_COPY_JOB_088BE69C_H
/* Copying the queued files one after the other, as 0x088be69c and 0x088c80d0 start the next one. */
#include "lbp/queued_item_088be69c.h"
#include "lbp/profile_save_task.h"
#include "lbp/text_concat.h"

#include "lbp/file_requests_08874ed4.h"

struct CopyJob {
    int drive;
    unsigned size;
    unsigned offset;
    char done;
    TaskRef reader;
    TaskRef writer;
};

extern "C" {
    void FUN_08946ae4(int drive, Text *root);
    int FUN_08a9d228(const Text *text, char wanted, int from);
    TextView FUN_08a9d6a8(const Text *text, const TextView &mark);     /* what follows the mark */
    void FUN_08a9c3ac(Text *text, const TextView &from);
    void FUN_088bba30(AsyncTask *task, TextView root);                /* puts the folder in front of the task's path */
    void FUN_08b88fc8(QueueLink *);
    void FUN_08adbc24(void *heap, void *block, unsigned size);
}
extern void *DAT_08be84a0;

inline TextView textAfter(const Text &text, TextView mark) { return FUN_08a9d6a8(&text, mark); }

inline void assignText(Text &text, const TextView &from) { FUN_08a9c3ac(&text, TextView(from.text, from.length)); }

/* Takes the next file out of the queue and starts its first read. */
template <class Owner>
inline void startNextCopy(Owner *self)
{
    Text root;
    FUN_08946ae4(self->job.drive, &root);
    Counted<QueuedItem> item(static_cast<QueueNode *>(self->queue.next)->item);
    QueueNode *node = static_cast<QueueNode *>(self->queue.next);
    FUN_08b88fc8(node);
    {
        Counted<QueuedItem> dropped;
        dropped.p = node->item;
    }
    FUN_08adbc24(DAT_08be84a0, node, sizeof(QueueNode));
    self->job.done = false;
    self->job.offset = 0;
    unsigned size = item.p->size;
    self->job.size = size;
    if (size > 0x100000)
        size = 0x100000;
    Text path(item.p->path);
    if (FUN_08a9d228(&path, '/', 0) >= 0) {
        char slash = '/';
        assignText(path, textAfter(path, TextView(&slash, 1)));
    }
    self->job.reader.p->setPath(item.p->path);
    ReadRequest *reader = static_cast<ReadRequest *>(self->job.reader.p);
    reader->length = size;
    reader->offset = self->job.offset;
    self->job.writer.p->setPath(TextView(path.text, path.length));
    FUN_088bba30(self->job.writer.p, root);
    FUN_0892edf4(DAT_08bedb18, TaskRef(self->job.reader), 3, 12);
}
#endif
