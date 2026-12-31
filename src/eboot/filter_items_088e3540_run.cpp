/* LBPMATCH module=EBOOT.BIN start=0x088e3540 end=0x088e3bac symbol=FUN_088e3540 lang=c++ rodata=0x08bb484c */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"
#include "lbp/screen_layout.h"
#include "lbp/selection_items_088d2940.h"

extern "C" void FUN_088e2738(ListLink *items, unsigned kind);
extern "C" void FUN_088e1c24(SearchPage *page, int a);

inline int textLength(const unsigned short *text)
{
    int length = 0;
    if (text) {
        const unsigned short *end = text;
        while (*end)
            end++;
        length = end - text;
    }
    return length;
}

inline void copyUpper(unsigned short *to, const unsigned short *from)
{
    unsigned short c;
    while ((c = *from) != 0) {
        if (c >= 'a' && c <= 'z')
            *to = c - 32;
        else
            *to = c;
        from++;
        to++;
    }
    *to = 0;
}

/* The first place where a text holds another, or 0. */
inline const unsigned short *findText(const unsigned short *text, const unsigned short *wanted)
{
    for (;; text++) {
        const unsigned short *b = wanted;
        const unsigned short *a = text;
        while (*b && *a && *b == *a) {
            b++;
            a++;
        }
        if (!*b)
            return text;
        if (!*a)
            return 0;
    }
}

inline TextKey20 ownerOf(const SelectionItem *item) { return item->owner; }

inline bool goesOn(const ElementUse<StoredItem> *list, unsigned i, bool done) { return i < list->count && !done; }
inline bool listEmpty(const ListLink *list) { return list->next == list; }

inline bool needsSort(unsigned char sorted, const ListLink *list) { return sorted && list->next != list; }

/* Collects the stored items that the page asks for. */
extern "C" bool FUN_088e3540(Dat08beed8c *self, SearchPage *page, unsigned char sorted)
{
    ListLink *items = &page->items.head;
    if (listEmpty(items)) {
        page->count = 0;
        ElementUse<StoredItem> *list = &DAT_08beed14->stored;
        bool done = false;
        for (unsigned i = 0; goesOn(list, i, done); i++) {
            SelectionItem *item = list->items[i];
            bool match = false;
            switch (page->kind) {
            case 1:
                match = item->unk_8e;
                break;
            case 2:
                match = item->flags & 0x1000;
                break;
            case 3:
                match = item->flags & 0x10;
                break;
            case 4: {
                if (DAT_08be85fc->language == 2) {
                    unsigned short wanted[textLength(self->text) + 1];
                    copyUpper(wanted, self->text);
                    const unsigned short *name = FUN_088d3344(item, 0);
                    unsigned short upper_name[textLength(name) + 1];
                    copyUpper(upper_name, name);
                    match = findText(upper_name, wanted) != 0;
                    if (!match) {
                        const unsigned short *about = FUN_088d3344(item, 1);
                        unsigned short upper_about[textLength(about) + 1];
                        copyUpper(upper_about, about);
                        match = findText(upper_about, wanted) != 0;
                    }
                } else
                    match = findText(FUN_088d3344(item, 0), self->text) || findText(FUN_088d3344(item, 1), self->text);
                break;
            }
            case 5:
                match = strcmp(self->name.text, ownerOf(item).text) == 0;
                break;
            case 9:
                match = item->key.unk_04 == self->key.unk_04;
                if (match)
                    done = true;
                break;
            }
            if (match) {
                appendItem(items, item);
                page->count++;
            }
        }
        if (needsSort(sorted, items))
            FUN_088e2738(items, page->kind);
    }
    FUN_088e1c24(page, 0);
    return items->next != items;
}

extern "C" void FUN_088e3ae8(Dat08beed8c *self, unsigned short *text, int number) { filterText(self, text, number); }
extern "C" void FUN_088e3a30(Dat08beed8c *self, const TextKey20 *owner, int number) { filterOwner(self, owner, number); }
