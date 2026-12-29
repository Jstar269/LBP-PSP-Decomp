#ifndef LBP_SEARCH_STATE_088E3540_H
#define LBP_SEARCH_STATE_088E3540_H
/* The functions of the item lists (DAT_08beed8c) from 0x088e1bf8 on: the query of a search, and the choice by text or owner. */

#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"
#include "lbp/item_list_088f8748.h"

struct SearchQuery {
    int kind;
    int first;
    int count;
    int unk_0c;
    char *owner;
    union {
        unsigned short *text;
        int unk_14;     /* MATCH-PENDING: only a union keeps the queries of 0x088e5248 in stack slots of their own */
    };
    int unk_18;
};

extern "C" void FUN_088f3748(Screen_088ebf44 *screen, SearchQuery *query);

extern const char DAT_08bb4794[];   /* "%ls" */
extern "C" int strcmp(const char *a, const char *b);
extern "C" void FUN_088399bc(unsigned short *buffer, int size, const char *format, ...);
extern "C" bool FUN_088e327c(Dat08beed8c *self, int request, int arg, bool changed);
extern "C" bool FUN_088e3540(Dat08beed8c *self, SearchPage *page, unsigned char sorted);

inline int compareTexts(const unsigned short *b, const unsigned short *a)
{
    while (*a == *b) {
        if (*a == 0)
            return 0;
        a++;
        b++;
    }
    return *a > *b ? 1 : -1;
}

inline void setOwner(Dat08beed8c *self, const TextKey20 *owner)
{
    self->source = owner;
    self->name = *owner;
}

inline void filterText(Dat08beed8c *self, unsigned short *text, int number)
{
    if (FUN_088e327c(self, 4, number, compareTexts(self->text, text) != 0)) {
        FUN_088399bc(self->text, 128, DAT_08bb4794, text);
        FUN_088e3540(self, &self->stored, 0);
    }
}

inline void filterOwner(Dat08beed8c *self, const TextKey20 *owner, int number)
{
    if (FUN_088e327c(self, 5, number, strcmp(self->name.text, owner->text) != 0)) {
        setOwner(self, owner);
        FUN_088e3540(self, &self->stored, 0);
    }
}

/* Sends the query for the current page of the search. */
inline void sendSearch(Dat08beed8c *self)
{
    SearchQuery query;
    SearchPage *search = &self->search;
    query.count = search->per_page;
    query.first = (search->page - 1) * query.count + 1;
    switch (self->search.kind) {
    case 10:
        query.kind = 0;
        break;
    case 11:
        query.kind = 9;
        break;
    case 12:
        query.kind = 8;
        break;
    case 13:
        query.kind = 7;
        query.text = self->text;
        break;
    case 14:
        query.kind = 4;
        query.owner = self->name.text;
        break;
    }
    FUN_088f3748(DAT_08beee0c, &query);
}
#endif
