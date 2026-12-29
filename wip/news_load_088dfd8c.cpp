/* LBPMATCH module=EBOOT.BIN start=0x088dfd8c end=0x088e0088 symbol=FUN_088dfd8c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/news_lists_088dfd8c.h"

struct NewsTextSize {
    int title;
    int text;
};
struct NewsFileName { char text[16]; };

/* The stored form: four counts, the sizes, the names, the numbers and the characters. */
struct NewsFile {
    unsigned text_bytes;
    unsigned text_count;
    unsigned name_count;
    unsigned number_count;
    NewsTextSize sizes[0];

    NewsFileName *names() { return reinterpret_cast<NewsFileName *>(sizes + text_count); }
    NewsNumber *numbers() { return reinterpret_cast<NewsNumber *>(names() + name_count); }
    unsigned short *characters() { return reinterpret_cast<unsigned short *>(numbers() + number_count); }
};

extern "C" {
    void *memcpy(void *to, const void *from, unsigned size);
    void *memset(void *to, int value, unsigned size);
}

inline void setText(NewsText &entry, unsigned short *&next, const NewsTextSize *size)
{
    entry.title = next;
    entry.text = entry.title + size->title + 1;
    next = entry.title + (size->title + size->text) + 2;
}
inline unsigned short *setText2(NewsText &entry, unsigned short *title, const NewsTextSize *size)
{
    entry.title = title;
    entry.text = title + size->title + 1;
    return title + (size->title + size->text) + 2;
}

/* Fills the lists from their stored form. */
extern "C" void FUN_088dfd8c(NewsLists *self, NewsFile *file)
{
    clearList(self->texts);
    clearList(self->names);
    clearList(self->numbers);
    NewsTextSize *sizes = file->sizes;
    NewsFileName *names = reinterpret_cast<NewsFileName *>(sizes + file->text_count);
    NewsNumber *numbers = reinterpret_cast<NewsNumber *>(names + file->name_count);
    unsigned short *characters = reinterpret_cast<unsigned short *>(numbers + file->number_count);
    self->flags |= 2;
    if (self->buffer)
        FUN_08a9e0c4(self->buffer);
    if (file->text_bytes) {
        self->buffer = new unsigned short[file->text_bytes / 2];
        unsigned short *next = self->buffer;
        memcpy(next, characters, file->text_bytes);
        for (unsigned i = 0; i < file->text_count; i++) {
            const unsigned short *title = next;
            const unsigned short *text = title + sizes->title + 1;
            NewsText entry = { const_cast<unsigned short *>(text), const_cast<unsigned short *>(title) };
            next = const_cast<unsigned short *>(title) + (sizes->title + sizes->text) + 2;
            sizes++;
            self->texts.push_back(entry);
        }
    } else
        self->buffer = 0;
    for (unsigned i = 0; i < file->name_count; i++) {
        TextKey20 name;
        memset(&name, 0, sizeof(name));
        char *to = name.text;
        for (const char *from = names->text; *from; from++)
            *to++ = *from;
        self->names.push_back(name);
        names++;
    }
    for (unsigned i = 0; i < file->number_count; i++) {
        NewsNumber entry;
        entry.kind = numbers->kind;
        entry.number = numbers->number;
        self->numbers.push_back(entry);
        numbers++;
    }
}
// near miss: 191 of 191 words; 20 differ, all between 0x088dfe50 and 0x088dfe9c and in the increment at 0x088dffe4: the order in which the four counts are read and the reload of the names pointer.
// Ruled out: other places of the flag statement, counts in locals first, a running char pointer, member functions for the parts, other pointer types.
// The title pointer has to be of another type than the running pointer (const), else the copy at the head of the loop is propagated away.
// near miss from lane ad1229-p28 (unreviewed)
