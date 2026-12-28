/* LBPMATCH module=EBOOT.BIN start=0x088b8080 end=0x088b8160 symbol=FUN_088b8080 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Codex GPT-6, from the Antigravity and Sonnet WIP); exact match verified; names and types await human review. */

#include "lbp/rd1c_rbtree.h"

struct LookupTextView;
struct LookupString;
extern "C" long long FUN_08a9b8a4(LookupTextView *, const char *);
extern "C" LookupString *FUN_08a9c3ac(LookupString *, const LookupTextView *);

struct LookupTextView {
    const char *data;
    int length;

    explicit LookupTextView(const char *text)
    {
        // The length helper returns a signed 64-bit count. The view holds its low word.
        int size = FUN_08a9b8a4(this, text);
        data = text;
        length = size;
    }
};

struct LookupString {
    char *data;
    unsigned length;

    void set(const LookupTextView &view)
    {
        FUN_08a9c3ac(this, &view);
    }
};

struct TextRecord {
    unsigned char unk_00[0x1c];
    const char *text;
};

struct TextItem {
    unsigned char unk_00[0x0c];
    TextRecord *record;
};

struct LocalTextNode : RbNode {
    unsigned key;
    void *unk_14;
    TextItem *item;
    unsigned uses;
};

struct GlobalTextNode : RbNode {
    unsigned key;
    TextItem *item;
};

template<class Node> struct TextIterator {
    RbNode *link;
    explicit TextIterator(RbNode *p) : link(p) {}
    bool operator==(const TextIterator &other) const { return link == other.link; }
    Node *operator->() const { return static_cast<Node *>(link); }
};

struct TextLookup {
    unsigned char unk_00[0xa0];
    RbTree entries;
};

typedef TextIterator<LocalTextNode> LocalIterator;
typedef TextIterator<GlobalTextNode> GlobalIterator;

extern "C" RbTree DAT_08bee510;
extern "C" LocalIterator FUN_088b6374(RbTree *, const unsigned &);
extern "C" GlobalIterator FUN_088b6320(RbTree *, const unsigned &);

extern "C" bool FUN_088b8080(TextLookup *self, unsigned key, LookupString *out)
{
    LocalIterator local = FUN_088b6374(&self->entries, key);
    if (local == LocalIterator(&self->entries.header)) {
        GlobalIterator fallback = FUN_088b6320(&DAT_08bee510, key);
        if (fallback == GlobalIterator(&DAT_08bee510.header))
            return false;
        out->set(LookupTextView(fallback->item->record->text));
        return true;
    }
    out->set(LookupTextView(local->item->record->text));
    return true;
}
