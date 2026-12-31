#ifndef LBP_PATH_TARGET_H
#define LBP_PATH_TARGET_H
/* The 272-byte history owned by the app. 0x088400cc steps it, 0x089cb65c reads the result. */
#include "lbp/rbnode.h"
struct SlotResource;
struct BlockWriter;
struct DigestCollector;
struct BlockBuffer;
struct SaveStream;
struct HistoryResourceNode;
struct UndoHistory;
extern "C" void *FUN_0883c468(UndoHistory *);
extern "C" void FUN_0883c270(UndoHistory *);

/* One saved state, in memory or in the file with this number. */
struct HistoryPage {
    int id;                 /* -1: empty */
    void *data;             /* +0x04 */
    unsigned capacity;      /* +0x08 */
    unsigned size;          /* +0x0c */
    SlotResource *resource; /* +0x10 */
    void (*callback)();     /* +0x14 */
    void *owner;            /* +0x18 */
};

/* A map from the key of a resource to a reference to it. */
struct HistoryResources {
    unsigned compare;
    RbNode header;
    unsigned count;

    void erase(HistoryResourceNode *position);
};

/* What the tasks of a history work on. */
struct HistoryWork {
    HistoryPage buffers[3];     /* +0x00, +0x1c, +0x38 */
    UndoHistory *history;       /* +0x54 */
};

struct UndoHistory {
    HistoryPage *begin, *end, *limit;
    int depth;                  /* +0x0c */
    int state;                  /* +0x10 */
    HistoryWork work;           /* +0x14 */
    unsigned size;              /* +0x6c */
    unsigned unk_70, unk_74;
    int unk_78;                 /* +0x78: index of a page */
    void *data;                 /* +0x7c */
    void *unk_80;
    unsigned unk_84;
    void *unk_88;
    unsigned char done;         /* +0x8c */
    unsigned char unk_8d;
    unsigned char unk_8e;
    char unk_8f;
    BlockWriter *writer;        /* +0x90 */
    SaveStream *stream;         /* +0x94 */
    DigestCollector *recorder;      /* +0x98 */
    BlockBuffer *buffer;        /* +0x9c: of writer */
    BlockBuffer *record_buffer;       /* +0xa0: of recorder */
    HistoryResources resources;    /* +0xa4 */
    char unk_bc[28];
    int unk_d8;
    unsigned char busy;         /* +0xdc */
    char unk_dd[3];
    const char *path;           /* +0xe0 */
    const char *unk_e4;
    const char *unk_e8;
    void *popup;                /* +0xec */
    HistoryResources *level;     /* +0xf0 */
    unsigned level_key;         /* +0xf4 */
    unsigned char pending;      /* +0xf8 */
    char unk_f9[3];
    int outstanding;            /* +0xfc */
    int error, bytes_needed;
    unsigned char unk_108;
    char unk_109[7];

    UndoHistory() { FUN_0883c468(this); }
    ~UndoHistory() { FUN_0883c270(this); }

    /* No step is running and none is waiting. */
    bool canSave() const
    {
        if (state != 0 && state != 10)
            return false;
        if (done)
            return false;
        if (unk_8d)
            return false;
        return true;
    }
    bool atRest() const
    {
        if (state != 0 && state != 10)
            return false;
        if (done)
            return false;
        return true;
    }
};

#endif
