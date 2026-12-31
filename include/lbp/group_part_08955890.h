#ifndef LBP_GROUP_PART_08955890_H
#define LBP_GROUP_PART_08955890_H
/* Three passes over the data, index and relocation sections share a counting flag. */
#include "lbp/std_vector.h"
extern "C" void *memcpy(void *, const void *, unsigned int);

/* The mode query reads the counting byte at the end of the three section pointers. */
extern "C" unsigned char FUN_08954cc4(const void *mode);

struct Fixups_08955890;
extern "C" void *FUN_08955220(Fixups_08955890 *, unsigned *, unsigned *);

struct Fixups_08955890 : PodVector<unsigned> {
    typedef VectorIterator<unsigned> Iterator;

    Iterator begin() const { return Iterator(start); }
    Iterator end() const { return Iterator(finish); }

    static Iterator copy_range(Iterator first, Iterator last, Iterator result)
    {
        return Iterator(copy(first.at, last.at, result.at));
    }
    static unsigned *allocate_and_copy(unsigned length, Iterator first, Iterator last)
    {
        unsigned *made = allocate(length);
        copy(first.at, last.at, made);
        return made;
    }

    Fixups_08955890 &assign(const Fixups_08955890 &other);
    Fixups_08955890() { start = 0; finish = 0; end_of_storage = 0; }
    void clear() { FUN_08955220(this, start, finish); }
};

extern "C" Fixups_08955890 &FUN_08955758(Fixups_08955890 *, const Fixups_08955890 &);

struct GroupPart_08955890;
struct Group_08955890 {
    GroupPart_08955890 *p0, *p1, *p2;
    bool counting;
};

/* The original serialization writers describe the position as a base
   and the mode as opaque (see the pending note on 0x08a55f00). */
struct SerialPosition_08955890 {
    char *start;
    char *ptr;
    char unk_08[12];
    int count;
    void advance(int n)
    {
        ptr += n;
        count += n;
    }
};

struct GroupPosition_08955890 {
    char *base;
    char *position;
    unsigned unk_08, unk_0c, unk_10;
    unsigned written;
    void advance(int n)
    {
        position += n;
        written += n;
    }
};

template<class Position, class Mode, class Table = Fixups_08955890> struct SectionCursor : Position {
    unsigned alignment;
    unsigned capacity;
    bool unk_20;
    Table fixups;
    Mode *mode;
};

struct GroupPart_08955890 : SectionCursor<GroupPosition_08955890, Group_08955890> {
    GroupPart_08955890(Group_08955890 *group);
    unsigned size() const
    {
        if (mode->counting) return reinterpret_cast<unsigned>(position);
        return capacity;
    }
    unsigned length() const { return position - base; }
    void reset()
    {
        base = 0;
        position = 0;
        unk_08 = 0;
        unk_0c = 0;
        capacity = 0;
        unk_20 = 0;
        fixups.clear();
    }
    void putWord(unsigned value)
    {
        if (!mode->counting)
            memcpy(position, &value, sizeof(value));
        position += sizeof(value);
        written += sizeof(value);
    }
};
#endif
