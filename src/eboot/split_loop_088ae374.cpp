/* LBPMATCH module=EBOOT.BIN start=0x088ae374 end=0x088ae560 symbol=FUN_088ae374 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

typedef List_088adcb8<unsigned short> IndexList_088ae374;
extern "C" void FUN_088adeb4(IndexList_088ae374 *, const unsigned short &);

struct Loops_088ae374 {
    char unk_00[4];
    unsigned short size;           /* the number of corners */
    char unk_06[18];
    IndexList_088ae374 *lists;
    char unk_1c[2];
    unsigned short count;
};

inline bool contains(const IndexList_088ae374 &list, unsigned short value)
{
    for (IndexList_088ae374::const_iterator it = list.begin(); it != list.end(); ++it)
        if (*it == value)
            return true;
    return false;
}

inline unsigned short findLoop(Loops_088ae374 *self, const unsigned short &a, const unsigned short &b)
{
    for (unsigned short i = 0; i < self->count; ++i)
        if (contains(self->lists[i], a) && contains(self->lists[i], b))
            return i;
    return 0xffff;
}

/* Cuts the loop that has the corners a and b into two: each part keeps the corners on its side. */
extern "C" void FUN_088ae374(Loops_088ae374 *self, unsigned short a, unsigned short b)
{
    unsigned short found = findLoop(self, a, b);
    IndexList_088ae374::iterator it = self->lists[found].begin(), end = self->lists[found].end();
    while (it != end)
        self->lists[self->count].push_back(*it++);
    unsigned short corner = (a + 1) % self->size;
    IndexList_088ae374 *list = &self->lists[found];
    do {
        FUN_088adeb4(list, corner);
        corner = (corner + 1) % self->size;
    } while (corner != b);
    corner = (b + 1) % self->size;
    list = &self->lists[self->count++];
    do {
        FUN_088adeb4(list, corner);
        corner = (corner + 1) % self->size;
    } while (corner != a);
}
