#ifndef LBP_FILE_CACHE_0891F094_H
#define LBP_FILE_CACHE_0891F094_H
/* A file source that keeps the heads of archive files; calls travel through a chain of sources in messages. */
#include "lbp/tree_insert_result.h"
#include "lbp/locked_message_ref.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"

struct FileCache_0891f094;
/* A file opened by a source: the source, its number for the file and a part of the file. */
struct FileHandle_0891f094 {
    FileCache_0891f094 *owner;
    unsigned file;
    unsigned part;
} __attribute__((aligned(8)));
struct FileHandles_0891f094 {
    FileHandle_0891f094 first, second;
    void set(const FileHandles_0891f094 &other)
    {
        first.owner = other.first.owner;
        first.file = other.first.file;
        first.part = other.first.part;
        second.owner = other.second.owner;
        second.file = other.second.file;
        second.part = other.second.part;
    }
    bool operator==(const FileHandles_0891f094 &other) const
    {
        return first.owner == other.first.owner && first.file == other.first.file && first.part == other.first.part
            && second.owner == other.second.owner && second.file == other.second.file && second.part == other.second.part;
    }
};
struct FileCall_0891f094 {
    int kind;
    volatile int status;   /* volatile: inferred from the empty delay slots after its stores */
    const char *name;
    unsigned hash;
    FileHandles_0891f094 handles;
    unsigned long long offset;
    unsigned long long size;
    unsigned long long done;
    char *buffer;
    unsigned short flags;
    FileCall_0891f094(const FileCall_0891f094 &blank, const char *path);
};
struct FileMessage_0891f094 {
    char unk_00[36];
    FileCall_0891f094 *call;
};
struct FileSource_0891f094 {
    virtual void unk_v0();
    virtual void unk_v1();
    virtual void unk_v2();
    virtual void unk_v3();
    virtual void unk_v4();
    virtual void handle(FileMessage_0891f094 *);
};
struct FilePart_0891f094 {
    int unk_00;
    unsigned offset;
};
struct OpenFile_0891f094 : LockedRef {
    char unk_08[4];
    int uses;
    char unk_10[112];
    FileHandles_0891f094 handles;
    RbTree parts;
    char name[8];
};
struct OpenFileRef_0891f094 {
    OpenFile_0891f094 *p;
    ~OpenFileRef_0891f094() { releaseMessage(p); }
    OpenFile_0891f094 *operator->() const { return p; }
};
struct FileEntry_0891f094 {
    unsigned key;
    OpenFileRef_0891f094 file;
};
typedef InsertNode<FileEntry_0891f094> FileNode_0891f094;
struct FileOrder_0891f094 : ListLink {
    unsigned key;
};

extern FileCall_0891f094 DAT_08bdb5f8, DAT_08bdb648;
extern FileHandles_0891f094 DAT_08bf9388;
extern "C" {
    unsigned FUN_08adbd60(const char *);
    unsigned FUN_08aad808(const char *);
    FileNode_0891f094 *FUN_0891dc84(RbTree *, const unsigned &);
    OpenFileRef_0891f094 &FUN_0891e224(RbTree *, const unsigned &);
    FilePart_0891f094 *&FUN_0891edf8(RbTree *, const unsigned &);
    FileNode_0891f094 *FUN_08b89b70(RbNode *, RbNode *);
    void FUN_08b88fc8(ListLink *);
    void FUN_0891f3d0(FileCache_0891f094 *, FileMessage_0891f094 *);
    void FUN_0891ee6c(FileCache_0891f094 *, FileMessage_0891f094 *);
    ListLink *FUN_0891e2ec(FileCache_0891f094 *, FileMessage_0891f094 *, unsigned *file, unsigned *part);
}

struct FileMap_0891f094 {
    RbTree tree;
    RbNode *end() { return &tree.header; }
    FileNode_0891f094 *find(const unsigned &key) { return FUN_0891dc84(&tree, key); }
    OpenFileRef_0891f094 &operator[](const unsigned &key) { return FUN_0891e224(&tree, key); }
    void erase(FileNode_0891f094 *node)
    {
        FileNode_0891f094 *removed = FUN_08b89b70(node, &tree.header);
        removed->key.~FileEntry_0891f094();
        freeTreeNode(removed, sizeof(*removed));
        --tree.count;
    }
};
struct FileCache_0891f094 {
    char unk_00[180];
    FileSource_0891f094 *next;
    char unk_b8[88];
    unsigned lock;
    char unk_114[144];
    FileMap_0891f094 files;
    ListLink order;

    /* Hands the message on; a call about this source itself is answered here. */
    void forward(FileMessage_0891f094 *message)
    {
        FileCall_0891f094 *call = message->call;
        if (call->kind == 16 && !call->handles.first.owner && call->handles.first.file == reinterpret_cast<unsigned>(this))
            call->status = 0;
        else if (next)
            next->handle(message);
    }
};

inline FileCall_0891f094::FileCall_0891f094(const FileCall_0891f094 &blank, const char *path)
{
    *this = blank;
    name = path;
    hash = FUN_08aad808(path);
    handles.set(DAT_08bf9388);
}
#endif
