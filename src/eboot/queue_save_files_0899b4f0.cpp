/* LBPMATCH module=EBOOT.BIN start=0x0899b4f0 end=0x0899c064 symbol=FUN_0899b4f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

/* Queues the files of one entry on the memory stick: "memstick_profile/" + the entry's name + the extension of each file kind.
 * Every request also queues kinds 20 and 19, after those of its own kind. */

struct Entry {
    int unk_00[3];
    char name[64];
};

struct EntryList {
    int unk_00[2];
    Entry *entries;
};

struct EntryKind {
    EntryList *list;
    int unk_04[7];
};

struct EntryTables {
    char unk_00[168];
    EntryKind kinds[4];
};

struct ListNode {
    ListNode *next;
    ListNode *previous;
};

struct TextNode : ListNode {
    Text text;
};

extern EntryTables *DAT_08be8600;
extern void *DAT_08be84a0;             /* the game heap */
extern const char DAT_08bad8d8[];      /* "memstick_profile/" */
extern const char *DAT_08bdbdd8[];     /* extensions, by the number FUN_089ea5c8 gives a file kind */

extern "C" {
    int FUN_089ea5c8(int kind);
    void FUN_08a6db40(const char *path, bool on);
    void *FUN_08adbb84(void *heap, int size);
    void FUN_08b88fac(ListNode *node, ListNode *before);
}

inline void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }

struct TextList {
    ListNode end;

    void push_back(const Text &text) { insert(&end, text); }
    void insert(ListNode *before, const Text &text) { FUN_08b88fac(create(text), before); }
    TextNode *create(const Text &text)
    {
        TextNode *node = (TextNode *)FUN_08adbb84(DAT_08be84a0, sizeof(TextNode));
        new (&node->text) Text(text);
        return node;
    }
};

struct FileQueue {
    int unk_00[7];
    TextList files;
};

#define PATH_OF(file) (TextView(DAT_08bad8d8) + name + TextView(DAT_08bdbdd8[FUN_089ea5c8(file)]))

extern "C" void FUN_0899b4f0(FileQueue *self, int kind, int index)
{
    Text name(DAT_08be8600->kinds[kind].list->entries[index].name);
    switch (kind) {
    case 1: {
        Text first(PATH_OF(23));
        Text second(PATH_OF(1));
        Text third(PATH_OF(2));
        self->files.push_back(first);
        self->files.push_back(second);
        self->files.push_back(third);
        FUN_08a6db40(first.start, true);
        break;
    }
    case 2: {
        Text first(PATH_OF(23));
        Text second(PATH_OF(1));
        Text third(PATH_OF(2));
        self->files.push_back(first);
        self->files.push_back(second);
        self->files.push_back(third);
        FUN_08a6db40(first.start, false);
        break;
    }
    case 3: {
        Text first(PATH_OF(12));
        Text second(PATH_OF(13));
        self->files.push_back(first);
        self->files.push_back(second);
        break;
    }
    }
    Text first(PATH_OF(20));
    Text second(PATH_OF(19));
    self->files.push_back(first);
    self->files.push_back(second);
}
