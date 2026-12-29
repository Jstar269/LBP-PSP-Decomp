/* LBPMATCH module=EBOOT.BIN start=0x089f129c end=0x089f1670 symbol=FUN_089f129c lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#define SLOT_RESOURCE_VIRTUAL
#include "lbp/catalog_screen_089f0fb8.h"
#include "lbp/object_pool.h"

/* The catalog's file has come: its items are read and written again as one block, and the next task starts. */
inline void *operator new(unsigned, void *p) throw() { return p; }
struct ItemStream;
struct CatalogItems;
struct CatalogReader {
    virtual void v0();
    virtual ~CatalogReader();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual CatalogItems *makeItems();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20();
    virtual void finish(CatalogItems *items);
    char unk_04[92];

    CatalogReader();
};
struct CatalogItems {
    int unk_00;
    ~CatalogItems();
};
struct CatalogPayload {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void walk(void (*item)(), void *owner, int a, int b, void (*second)(), void (*third)());
};
struct PayloadResource : SlotResource {
    CatalogPayload *items() const { return static_cast<CatalogPayload *>(payload); }
};
struct ByteBuffer {
    void *vptr;
    int unk_04, unk_08;
    int size;               /* +0x0c */
    int unk_10, unk_14, unk_18;

    ByteBuffer();
    ~ByteBuffer();
};
struct ResourceTask {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char unk_08[32];
    ResourceSlot resource;  /* +0x28 */
    void (*onFinish)();     /* +0x2c */
    void *owner;            /* +0x30 */
    void (*onData)();       /* +0x34 */
    void *context;          /* +0x38 */
};
typedef Counted<ResourceTask> ResourceTaskRef;
struct NewResourceTask {
    char unk_00[72];
    NewResourceTask();
};
struct ReadingCatalogScreen : CatalogScreen {
    CatalogReader *reader;  /* +0x2c */
    CatalogItems *items;      /* +0x30 */
};
extern ObjectPool<NewResourceTask> DAT_08bee614;
extern "C" {
    void *FUN_08adb810(int size, int align, int a, int b);
    void FUN_089323e0(NewResourceTask *made);
    void FUN_0894f72c(CatalogReader *made);
    void FUN_08921788(ByteBuffer *made);
    void FUN_08921a38(ByteBuffer *buffer);
    void FUN_0894c154(CatalogItems *items, ByteBuffer *buffer, int mode);
    void FUN_089218fc(ByteBuffer *buffer, void *data, int size);
    void FUN_0892194c(ByteBuffer *buffer);
    void FUN_0894a8d8(CatalogItems *items);
    void FUN_0893862c(ResourceTaskRef *task);
    void *memset(void *to, int value, unsigned size);
    void FUN_089f0cf0();
    void FUN_089f08f8();
    void FUN_0894ebcc();
    void FUN_089f09c4();
    void FUN_089f039c();
}
inline CatalogReader::CatalogReader() { FUN_0894f72c(this); }
inline CatalogItems::~CatalogItems() { FUN_0894a8d8(this); }
inline ByteBuffer::ByteBuffer() { FUN_08921788(this); }
inline ByteBuffer::~ByteBuffer() { FUN_08921a38(this); }
inline NewResourceTask::NewResourceTask() { FUN_089323e0(this); }

inline ResourceTask *newResourceTask()
{
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    NewResourceTask *made;
    if (DAT_08bee614.top < DAT_08bee614.cap) {
        made = new (DAT_08bee614.stack[DAT_08bee614.top++]) NewResourceTask;
    } else {
        DAT_08bee614.heap_count++;
        made = new (FUN_08adb810(72, 16, 0, 0)) NewResourceTask;
    }
    FUN_08ad2810(&DAT_08bef8f4);
    return reinterpret_cast<ResourceTask *>(made);
}

inline void loadFrom(SlotResource *resource, const FileTask *task)
{
    void *data = reinterpret_cast<void *>(task->unk_2c);
    resource->load(TextView(task->name), &data, task->unk_28, task->result == FILE_TASK_DONE);
}

extern "C" void FUN_089f129c(FileTaskRef *done, ReadingCatalogScreen *self)
{
    loadFrom(self->catalog.ptr, done->p);
    CatalogPayload *payload = static_cast<PayloadResource *>(self->catalog.ptr)->items();
    self->reader = new CatalogReader;
    self->items = self->reader->makeItems();
    payload->walk(FUN_089f0cf0, self, 0, 0, FUN_089f08f8, FUN_0894ebcc);
    self->reader->finish(self->items);
    ResourceTaskRef task;
    task.p = newResourceTask();
    FUN_08ad2810(&DAT_08bef8f4);
    ByteBuffer buffer;
    FUN_0894c154(self->items, &buffer, 0);
    int size = buffer.size;
    ResourceSlot made(FUN_0883b0a0("FinishedReadingCatalogCallback"));
    void *data = made.ptr->allocate(size);
    memset(data, 0, size);
    FUN_089218fc(&buffer, data, size);
    FUN_0894c154(self->items, &buffer, 0);
    FUN_0892194c(&buffer);
    made.ptr->load("FinishedReadingCatalogCallback", &data, size, true);
    task.p->resource = ResourceSlot(made.ptr);
    task.p->onData = FUN_089f09c4;
    task.p->onFinish = FUN_089f039c;
    task.p->owner = self;
    task.p->context = self;
    FUN_0893862c(&task);
    delete self->reader;
    self->reader = 0;
    delete self->items;
    self->items = 0;
}
// A first draft from the disassembly, compiled once (reader, 29 December): MISSING_SYMBOLS, the vtable of CatalogReader is not placed.
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
