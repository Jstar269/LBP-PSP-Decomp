/* LBPMATCH module=EBOOT.BIN start=0x089e17dc end=0x089e190c symbol=FUN_089e17dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/owning_list.h"

struct Buffer_089e17dc;
extern "C" void FUN_08a1b424(Buffer_089e17dc *);

struct Buffer_089e17dc {
    ~Buffer_089e17dc() { FUN_08a1b424(this); }
};

/* std::list's iterator. */
template <class T>
struct ListIterator_089e17dc {
    ListLink *node;

    ListIterator_089e17dc(ListLink *at) : node(at) {}
    T &operator*() const { return static_cast<typename StdList<T, GameHeapNodes>::Node *>(node)->value; }
    ListIterator_089e17dc &operator++() { node = node->next; return *this; }
    bool operator!=(const ListIterator_089e17dc &other) const { return node != other.node; }
};

struct Lists_089e17dc {
    int unk_00;
    StdList<Buffer_089e17dc *, GameHeapNodes> buffers;
    StdList<char *, GameHeapNodes> blocks;
    StdList<ObjRef, GameHeapNodes> references;
};

template <class T>
inline ListIterator_089e17dc<T> begin(StdList<T, GameHeapNodes> &list) { return list.impl.head.next; }
template <class T>
inline ListIterator_089e17dc<T> end(StdList<T, GameHeapNodes> &list) { return &list.impl.head; }

extern "C" void FUN_089e17dc(Lists_089e17dc *self)
{
    StdList<Buffer_089e17dc *, GameHeapNodes> &buffers = self->buffers;
    for (ListIterator_089e17dc<Buffer_089e17dc *> it = begin(buffers); it != end(buffers); ++it)
        delete *it;
    buffers.clear();
    StdList<char *, GameHeapNodes> &blocks = self->blocks;
    for (ListIterator_089e17dc<char *> it = begin(blocks); it != end(blocks); ++it)
        delete[] *it;
    blocks.clear();
    self->references.clear();
}
