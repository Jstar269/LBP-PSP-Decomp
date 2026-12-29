/* LBPMATCH module=EBOOT.BIN start=0x088f2948 end=0x088f2d50 symbol=FUN_088f2948 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/file_task_callbacks.h"
#include "lbp/game_list_nodes.h"
#include "lbp/record_stream_0894a8d8.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
#include "lbp/text_concat.h"
#include "lbp/tree_insert_result.h"

struct Writer_088f2948 {
    virtual ~Writer_088f2948();
    virtual void v2();
    virtual void v3();
    virtual void finish();
};

struct DeviceStream_088f2948 {
    int unk_00[27];

    DeviceStream_088f2948();
    ~DeviceStream_088f2948();
};

struct DownloadContext_088f2948 {
    const SelectionItem *item;
    int kind;
};

struct WriterEntry_088f2948 {
    FileTask *key;
    Writer_088f2948 *writer;
};
struct WriterNode_088f2948 : RbNode {
    WriterEntry_088f2948 entry;
};

extern RbTree DAT_08beedc4;

extern "C" {
    void *memset(void *to, int value, unsigned size);
    RbNode *FUN_088e6e1c(RbTree *tree, FileTask *const &key);
    RbNode *FUN_088e7d14(RbTree *tree, FileTask *const &key);
    void FUN_088ef50c(RbTree *tree, InsertIter first, InsertIter last);
    void FUN_088d4ae0(const SelectionItem *item, Text *path, int kind);
    void FUN_08a9c860(Text *text, const TextView &from, const TextView &to);
    int FUN_089ea564(int device);
    void FUN_0894ce70(DeviceStream_088f2948 *stream, Writer_088f2948 *writer);
    int FUN_0894f514(DeviceStream_088f2948 *stream, const char *device, const char *path, bool all);
    RecordStream_0894a8d8 *FUN_0894cea4(DeviceStream_088f2948 *stream, int id);
    void *FUN_08a9e4a4(unsigned size, int a1, int a2);
    void FUN_089218fc(Buffer_08906050 *buffer, void *data, unsigned size);
    void FUN_0892194c(Buffer_08906050 *buffer);
    bool FUN_08a9d720(const TextView &path, const TextView &from);
    RbNode *FUN_08b89b70(RbNode *node, RbNode *header);
    void FUN_088ebab8(Screen_088ebf44 *screen, const TextView &path, bool failed);
    void FUN_088f2774(Screen_088ebf44 *screen, TextView path, int size, void (*done)(), int data, const SelectionItem *item);
    void FUN_088f005c();
}

struct WriterMap_088f2948 {
    RbTree tree;

    void erase(RbNode *at)
    {
        RbNode *node = FUN_08b89b70(at, &tree.header);
        FUN_08adbc24(game_heap(), node, sizeof(WriterNode_088f2948));
        --tree.count;
    }
};
extern WriterMap_088f2948 DAT_08beedf4;
extern "C" WriterNode_088f2948 *FUN_088e7604(WriterMap_088f2948 *map, FileTask *const &key);

struct Range_088f2948 {
    InsertIter first;
    InsertIter second;

    Range_088f2948(const InsertIter &a, const InsertIter &b) : first(a), second(b) {}
};

inline Range_088f2948 equalRange(RbTree *tree, FileTask *const &key)
{
    return Range_088f2948(InsertIter(FUN_088e6e1c(tree, key)), InsertIter(FUN_088e7d14(tree, key)));
}

inline int distance(InsertIter first, InsertIter last)
{
    int count = 0;
    while (first.node != last.node) {
        first.node = FUN_08b89838(first.node);
        ++count;
    }
    return count;
}

inline int eraseKey(RbTree *tree, FileTask *const &key)
{
    Range_088f2948 range = equalRange(tree, key);
    int count = distance(range.first, range.second);
    FUN_088ef50c(tree, range.first, range.second);
    return count;
}

inline FileTask *keyOf(const FileTaskRef *task) { return task->p; }

/* A file task has ended: writes the file when it is of kind 1, and hands the bytes or the failure on. */
extern "C" void FUN_088f2948(FileTaskRef *task, DownloadContext_088f2948 *context)
{
    FileTask *key = task->p;
    eraseKey(&DAT_08beedc4, key);
    bool failed = task->p->error != 0;
    Text path;
    FUN_088d4ae0(context->item, &path, context->kind);
    int size;
    int data;
    if (context->kind == 1) {
        WriterNode_088f2948 *node = FUN_088e7604(&DAT_08beedf4, keyOf(task));
        data = 0;
        size = 0;
        if (!failed) {
            WriterEntry_088f2948 &entry = node->entry;
            entry.writer->finish();
            Text name(path);
            FUN_08a9c860(&name, TextView(DAT_08bdbdd8[FUN_089ea5c8(1)]), TextView(DAT_08bdbdd8[FUN_089ea5c8(0)]));
            DeviceStream_088f2948 stream;
            FUN_0894ce70(&stream, entry.writer);
            const char *device;
            if (FUN_08a9d720(task->p->path, TextView(DAT_08bdbdd8[FUN_089ea5c8(1)])))
                device = DAT_08bdbdd8[FUN_089ea5c8(0)];
            else
                device = DAT_08bdbdd8[FUN_089ea564(0)];
            FUN_0894f514(&stream, device, name.start, false);
            RecordStream_0894a8d8 *output = FUN_0894cea4(&stream, 0);
            Buffer_08906050 buffer;
            FUN_0894c154(output, &buffer, 0);
            size = buffer.size;
            data = reinterpret_cast<int>(FUN_08a9e4a4(size, 0, 0));
            memset(reinterpret_cast<void *>(data), 0, size);
            FUN_089218fc(&buffer, reinterpret_cast<void *>(data), size);
            FUN_0894c154(output, &buffer, 0);
            FUN_0892194c(&buffer);
            delete output;
        }
        delete node->entry.writer;
        DAT_08beedf4.erase(node);
    } else {
        size = 0;
        data = 0;
        if (!failed) {
            data = task->p->unk_2c;
            size = task->p->unk_28;
        }
    }
    if (!failed)
        FUN_088f2774(DAT_08beee0c, TextView(path), size, FUN_088f005c, data, context->item);
    else
        FUN_088ebab8(DAT_08beee0c, TextView(path), true);
    delete context;
}
