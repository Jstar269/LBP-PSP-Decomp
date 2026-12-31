/* LBPMATCH module=EBOOT.BIN start=0x088e053c end=0x088e0700 symbol=FUN_088e053c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Text_088e053c {
    const unsigned short *text;
    const unsigned short *name;
};
struct Tag_088e053c {
    char name[16];
};
struct Pair_088e053c {
    int first, second;
};
template <class T>
struct Node_088e053c : ListLink {
    T value;
};
template <class T>
struct List_088e053c {
    ListLink head;

    const ListLink *end() const { return &head; }
    int size() const { return distance(end()); }
    static int distance(const ListLink *end)
    {
        int count = 0;
        for (const ListLink *link = end->next; link != end; link = link->next)
            ++count;
        return count;
    }
};
struct Source_088e053c {
    List_088e053c<Text_088e053c> texts;
    List_088e053c<Tag_088e053c> tags;
    List_088e053c<Pair_088e053c> pairs;
    const void *data;
    int size;
};
struct Packed_088e053c {
    int size;
    int texts;
    int tags;
    int pairs;
};

extern "C" char *strcpy(char *, const char *);
extern "C" void *memcpy(void *, const void *, unsigned);

static inline int length(const unsigned short *text)
{
    if (!text)
        return 0;
    const unsigned short *end = text;
    while (*end)
        ++end;
    return end - text;
}

extern "C" int FUN_088e053c(const Source_088e053c *source, char **packed)
{
    int texts = source->texts.size();
    const ListLink *last_tag = source->tags.end();
    int tags = source->tags.distance(last_tag);
    const ListLink *last_pair = source->pairs.end();
    int pairs = source->pairs.distance(last_pair);
    int total = 0;
    int body = (tags * 2 + texts + pairs) * 8 + source->size;
    if (body) {
        total = body + sizeof(Packed_088e053c);
        char *buffer = new char[total];
        *packed = buffer;
        Packed_088e053c *header = reinterpret_cast<Packed_088e053c *>(buffer);
        header->size = source->size;
        header->texts = texts;
        header->tags = tags;
        header->pairs = pairs;
        Pair_088e053c *lengths = reinterpret_cast<Pair_088e053c *>(header + 1);
        for (const ListLink *link = source->texts.head.next; link != &source->texts.head; link = link->next) {
            const Text_088e053c &text = static_cast<const Node_088e053c<Text_088e053c> *>(link)->value;
            lengths->first = length(text.name);
            lengths->second = length(text.text);
            ++lengths;
        }
        Tag_088e053c *tag = reinterpret_cast<Tag_088e053c *>(lengths);
        for (const ListLink *link = last_tag->next; link != last_tag; link = link->next) {
            strcpy(tag->name, static_cast<const Node_088e053c<Tag_088e053c> *>(link)->value.name);
            ++tag;
        }
        int *out = reinterpret_cast<int *>(tag);
        for (const ListLink *link = last_pair->next; link != last_pair; link = link->next) {
            const Pair_088e053c &pair = static_cast<const Node_088e053c<Pair_088e053c> *>(link)->value;
            out[0] = pair.first;
            out[1] = pair.second;
            out += 2;
        }
        memcpy(out, source->data, source->size);
    }
    return total;
}
