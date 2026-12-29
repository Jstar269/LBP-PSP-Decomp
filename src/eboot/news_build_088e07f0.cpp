/* LBPMATCH module=EBOOT.BIN start=0x088e07f0 end=0x088e0bcc symbol=FUN_088e07f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the weak get() of the text handle (0x088dfd84) is only declared, its safe-bool test compares the address of that function; exact match verified; names and types await human review. */
#include "lbp/news_lists_088dfd8c.h"

struct TextBlock {
    int unk_00[2];
    const unsigned short *text;
};
struct TextHandle;
extern "C" TextBlock *FUN_088dfd84(const TextHandle *) __attribute__((weak));   /* TextHandle::get() */
struct TextHandle {
    TextBlock *block;
    bool valid() const { return block && FUN_088dfd84 != 0; }
};
struct NewsPart {
    int unk_00;
    TextHandle text;
};
struct NewsItem {
    int unk_00;
    TextHandle title;
    List_088adcb8<NewsPart> parts;
    int number;
    int kind;
    TextKey20 name;
};

extern "C" bool FUN_088832e4(const TextKey20 *name);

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

inline void appendText(unsigned short *to, const unsigned short *from, int room)
{
    unsigned short *end = to + textLength(to);
    int i = end - to;
    for (; *from && i < room; from++, i++, end++)
        *end = *from;
    *end = 0;
}

/* Builds the lists from the items that the server sent. */
extern "C" void FUN_088e07f0(NewsLists *self, List_088adcb8<NewsItem> *items)
{
    self->flags |= 4;
    clearList(self->texts);
    clearList(self->names);
    clearList(self->numbers);
    if (!self->buffer)
        self->buffer = new unsigned short[6144];
    unsigned short *next = self->buffer;
    for (ListLink *link = items->head.next; link != &items->head; link = link->next) {
        NewsItem &item = static_cast<Node_088adcb8<NewsItem> *>(link)->value;
        if (item.number) {
            if (item.kind == 1) {
                NewsNumber entry = { 0, item.number };
                self->numbers.push_back(entry);
            } else {
                NewsNumber entry = { 1, item.number };
                self->numbers.push_back(entry);
            }
        } else if (!FUN_088832e4(&item.name))
            self->names.push_back(item.name);
        else {
            unsigned short *title = next;
            *title = 0;
            ListLink *parts = &item.parts.head;
            if (item.title.valid())
                appendText(title, item.title.block->text, 6144 - (title - self->buffer));
            unsigned short *text = title + textLength(title) + 1;
            *text = 0;
            for (ListLink *part = parts->next; part != parts; part = part->next)
                appendText(text, static_cast<Node_088adcb8<NewsPart> *>(part)->value.text.block->text, 6144 - (text - self->buffer));
            NewsText entry;
            entry.title = title;
            entry.text = text;
            self->texts.push_back(entry);
            next = text + textLength(text) + 1;
        }
    }
    self->size = (next - self->buffer) * sizeof(unsigned short);
}
