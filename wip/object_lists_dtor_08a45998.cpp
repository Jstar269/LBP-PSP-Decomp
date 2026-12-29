/* LBPMATCH module=EBOOT.BIN start=0x08a45998 end=0x08a45b54 symbol=FUN_08a45998 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"

struct WordNode : ListLink {
    int value;
};

/* A list of words whose nodes come from the game heap. */
struct WordList_08a45998 {
    ListLink head;

    void clear()
    {
        WordNode *node = static_cast<WordNode *>(head.next);
        while (node != static_cast<WordNode *>(&head)) {
            WordNode *old = node;
            node = static_cast<WordNode *>(node->next);
            FUN_08adbc24(game_heap(), old, sizeof(KeyNode));
        }
        init();
    }

    void init()
    {
        ListLink *h = &head;
        h->next = h;
        h->prev = h;
    }
    ~WordList_08a45998()
    {
        ListLink *last = &head;
        ListLink *node = head.next;
        while (node != last) {
            ListLink *old = node;
            node = node->next;
            FUN_08adbc24(game_heap(), old, sizeof(KeyNode));
        }
    }
};

struct PartVector_08a45998;
struct JointVector_08a45998;
extern "C" {
    void **FUN_08a450b0(PartVector_08a45998 *self, void **first, void **last);
    void **FUN_08a44ec8(JointVector_08a45998 *self, void **first, void **last);
    void FUN_08a9e0cc(void *);
}

struct PartVector_08a45998 {
    void **start, **finish, **end_of_storage;

    void clear() { FUN_08a450b0(this, start, finish); }
    ~PartVector_08a45998()
    {
        if (start)
            FUN_08a9e0cc(start);
    }
};

struct JointVector_08a45998 {
    void **start, **finish, **end_of_storage;

    void clear() { FUN_08a44ec8(this, start, finish); }
    ~JointVector_08a45998()
    {
        if (start)
            FUN_08a9e0cc(start);
    }
};

struct Object_08a45998;
extern "C" {
    int FUN_08ac980c(int handle);
    void FUN_08ac97c0(int handle);
    void FUN_08a44178(Object_08a45998 *);
}

struct Object_08a45998 {
    int unk_00[6];
    PartVector_08a45998 parts;
    JointVector_08a45998 joints;
    WordList_08a45998 list1, list2, list3, list4;
    int unk_50[8];
    int handle;

    ~Object_08a45998()
    {
        if (FUN_08ac980c(handle))
            FUN_08ac97c0(handle);
        FUN_08a44178(this);
        parts.clear();
        joints.clear();
        list1.clear();
    }
};

extern "C" void FUN_08a45998(Object_08a45998 *self)
{
    self->~Object_08a45998();
}

// 111 of 111 words, 32 differ: two register choices and three compares with the operands the other way round, and the last two
// lists read the link through a base register where retail reads it from the object.
// Ruled out: nine forms of the list walk, the reset inline or in a helper, a derived node type, last taken before or after node.
// near miss from lane ad1227-b10 (unreviewed)
