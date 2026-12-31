/* LBPMATCH module=EBOOT.BIN start=0x0883a49c end=0x0883a6ac symbol=FUN_0883a49c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/undo_history_0883ac04.h"

#include "lbp/object_pool.h"

struct NameRecord_0883a49c;
extern "C" {
    void *FUN_08adb810(unsigned size, unsigned align, int, int);
    void FUN_089310b8(int kind, int *id);
    unsigned strlen(const char *);
    void FUN_0894dab8(NameRecord_0883a49c *, const char *text, unsigned char length);
    void FUN_0894c154(BlockBuffer *, HistoryPage *, int);
    void FUN_089217b0(HistoryPage *, unsigned size, int);
    void FUN_0894a8d8(BlockBuffer *);
}
inline void *operator new(unsigned, void *place) throw() { return place; }
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

/* A text that goes into the saved state. */
struct NameRecord_0883a49c {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08;
    int id;
    int value;
    char unk_14[20];

    NameRecord_0883a49c();
};
extern ObjectPool<NameRecord_0883a49c> DAT_08beda68;

struct BlockBuffer {
    ~BlockBuffer() { FUN_0894a8d8(this); }
};

inline NameRecord_0883a49c *newRecord()
{
    NameRecord_0883a49c *record;
    if (DAT_08beda68.top < DAT_08beda68.cap) {
        record = new (DAT_08beda68.stack[DAT_08beda68.top++]) NameRecord_0883a49c;
    } else {
        DAT_08beda68.heap_count++;
        record = new (16, 0, 0) NameRecord_0883a49c;
    }
    return record;
}

inline void makeRecord(Counted<NameRecord_0883a49c> *out)
{
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    NameRecord_0883a49c *record = newRecord();
    FUN_08ad2810(&DAT_08bef8f4);
    out->p = record;
    FUN_08ad2810(&DAT_08bef8f4);
}

/* Writes a last text, closes the writer and keeps what it wrote. */
extern "C" void FUN_0883a49c(UndoHistory *self, const char *text, int value)
{
    Counted<NameRecord_0883a49c> record;
    makeRecord(&record);
    int id;
    FUN_089310b8(10, &id);
    NameRecord_0883a49c *name = record.p;
    name->value = value;
    name->id = id;
    FUN_0894dab8(name, text, strlen(text));
    self->writer->write(self->buffer, &record);
    self->writer->close(self->buffer);
    self->writer->finish(self->buffer);
    HistoryPage *page = &self->work.buffers[1];
    FUN_0894c154(self->buffer, page, 0);
    unsigned size = page->size;
    self->unk_70 = size;
    if (size) {
        FUN_089217b0(page, size, 1);
        FUN_0894c154(self->buffer, page, 0);
        self->unk_80 = page->data;
    }
    if (self->writer)
        self->writer->destroy();
    self->writer = 0;
    delete self->buffer;
    self->buffer = 0;
}
