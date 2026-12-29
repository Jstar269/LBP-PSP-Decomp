/* LBPMATCH module=EBOOT.BIN start=0x08a1c42c end=0x08a1c564 symbol=FUN_08a1c42c lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Text_08a1c42c {
    char data[24];
    Text_08a1c42c(int id);
    ~Text_08a1c42c();
};

struct Buffer_08a1c42c {
    char *data;
    int unk_04, size, unk_0c;
    Buffer_08a1c42c &operator=(const Buffer_08a1c42c &from);
};

struct Pair_08a1c42c {
    int a, b;

    VFPU_INLINE Pair_08a1c42c() : a(0) {}
};

struct Head_08a1c42c {
    int a, b, c;
};

struct Sheet_08a1c42c {
    Head_08a1c42c head;
    Buffer_08a1c42c buffer;
    int number, count;
    Pair_08a1c42c *pairs;
    char pad_28[8];
    V4 corners[2];
    float unk_50;
    unsigned char unk_54;
};

extern "C" {
char *FUN_08a9ecb8(unsigned size, int align, int, int);
void *memcpy(void *, const void *, unsigned);
void FUN_08a9d390(Text_08a1c42c *, int);
void FUN_08a9bff8(Text_08a1c42c *);
}

inline Text_08a1c42c::Text_08a1c42c(int id) { FUN_08a9d390(this, id); }
inline Text_08a1c42c::~Text_08a1c42c() { FUN_08a9bff8(this); }

inline Buffer_08a1c42c &Buffer_08a1c42c::operator=(const Buffer_08a1c42c &from)
{
    if (this != &from) {
        size = from.size;
        data = FUN_08a9ecb8(size, 64, 0, 0);
        memcpy(data, from.data, size);
        unk_04 = 0;
        unk_0c = 0;
    }
    return *this;
}

static inline void copyNumber(int &to, const int &from) { to = from; }

extern "C" Sheet_08a1c42c *FUN_08a1c42c(Sheet_08a1c42c *self, const Sheet_08a1c42c *from)
{
    if (self != from) {
        self->head = from->head;
        self->buffer = from->buffer;
        {
            Text_08a1c42c text(from->number);
        }
        copyNumber(self->number, from->number);
        copyNumber(self->count, from->count);
        delete[] self->pairs;
        self->pairs = 0;
        if (self->count > 0) {
            self->pairs = new Pair_08a1c42c[self->count];
            memcpy(self->pairs, from->pairs, self->count * sizeof(Pair_08a1c42c));
        }
        self->corners[0] = from->corners[0];
        self->corners[1] = from->corners[1];
        self->unk_50 = from->unk_50;
        self->unk_54 = from->unk_54;
    }
    return self;
}
// differs: retail stores the count before the branch and keeps it in s0 on the path without delete[]; the two vectors both go through C000.
// proved on the way: -O2, and the pairs are cleared by their constructor (new Pair[count]).
// ruled out: count named before the branch, separate members, loops for the vectors, -Os.
// near miss from lane ad1229-v15 (unreviewed)
