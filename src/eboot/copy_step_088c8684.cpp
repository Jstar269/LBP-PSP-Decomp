/* LBPMATCH module=EBOOT.BIN start=0x088c8684 end=0x088c88c4 symbol=FUN_088c8684 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/copy_job_088be69c.h"
#include "lbp/service_status_flags.h"

struct Downloader_088c8684 {
    char unk_00[88];
    QueueLink downloads;
    int state;
    char unk_64[68];
    QueueLink queue;
    int unk_b0;
    int pending;
    unsigned size;
    unsigned offset;
    bool done;
    Counted<ReadRequest> reader;
};

extern "C" {
    void FUN_088c80d0(Downloader_088c8684 *);       /* starts the next file */
    void FUN_088c6630(Downloader_088c8684 *);
}

inline bool isEmpty(const QueueLink &list) { return list.next == &list; }

/* A part of a file has been copied: reads the next part, or goes on with the next file or state. */
extern "C" void FUN_088c8684(const Counted<ReadRequest> &finished, Downloader_088c8684 *self)
{
    Counted<ReadRequest> task(finished);
    if (!task.p->failed()) {
        self->offset += task.p->partSize();
        if (self->offset < self->size) {
            unsigned size = self->size - self->offset;
            if (size > 0x100000)
                size = 0x100000;
            ReadRequest *reader = self->reader.p;
            reader->length = size;
            reader->offset = self->offset;
            FUN_0892edf4(DAT_08bedb18, TaskRef(self->reader.p), 3, 12);
        } else if (!isEmpty(self->queue)) {
            FUN_088c80d0(self);
        } else if (!isEmpty(self->downloads)) {
            --self->state;
        } else {
            StatusService *service = DAT_08bedb1c;
            if (service->isMissing(0)) {
                self->state = 19;
                self->pending = 0;
            } else {
                int state = 47;
                if (service->isMissing(1)) {
                    self->pending = 1;
                    state = 33;
                }
                self->state = state;
            }
        }
    } else {
        FUN_088c6630(self);
        self->state = 48;
    }
}
