/* LBPMATCH module=EBOOT.BIN start=0x089f0cf0 end=0x089f0fb8 symbol=FUN_089f0cf0 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_load_089f0fb8.h"

/* An item read from the catalog: it goes to the map of the owner when there is one, and else to the screen's reader when it is the one looked for. */
struct ItemInfo {
    char unk_00[28];
    const char *name;       /* +0x1c */
    char unk_20[5];
    unsigned char kind;     /* +0x25 */
};
struct CatalogItem {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08;
    ItemInfo *info;         /* +0x0c */
    int unk_10;
};
typedef Counted<CatalogItem> CatalogItemRef;

struct ItemPair {
    unsigned key;
    CatalogItemRef item;

    ItemPair(unsigned k, const CatalogItemRef &from) : key(k), item(from) {}
};
struct ItemNode;
struct Inserted {
    ItemNode *node;
    bool added;
};
struct ItemMap {
    int unk_00;
};
struct ItemOwner {
    char unk_00[16];
    ItemMap items;
};
struct ItemStream;
struct ItemReader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void readInfo(ItemStream *stream, ItemInfo **info);
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void readRest(ItemStream *stream, int *rest);
};
struct EntryPath {
    char unk_00[12];
    const char *path;
};
struct ReadingScreen {
    char unk_00[44];
    ItemReader *reader;     /* +0x2c */
    ItemStream *stream;     /* +0x30 */
    int entry;              /* +0x34 */
};
extern "C" {
    unsigned FUN_08adbd10(const char *from, int size);
    Inserted FUN_088b7874(ItemMap *map, const ItemPair &pair);
    EntryPath *FUN_089ed734(int id);
    void FUN_08a9d09c(Text *made, const Text &from);
    void FUN_08a9c5b0(Text *text, const Text &from);
    void FUN_08931120(ItemInfo *info, int *status);
    int strlen(const char *text);
    int strcmp(const char *a, const char *b);
}
extern const char DAT_08bc29d0[], DAT_08bb81d0[];

/* The text that FUN_08a9d09c makes from another one. */
struct PlainText {
    char unk_00[24];

    PlainText(const Text &from) { FUN_08a9d09c(reinterpret_cast<Text *>(this), from); }
    ~PlainText() { FUN_08a9bff8(reinterpret_cast<Text *>(this)); }
    const Text &text() const { return *reinterpret_cast<const Text *>(this); }
};
inline bool same(const char *a, const char *b) { return strlen(a) == strlen(b) && strcmp(a, b) == 0; }
inline int statusOf(ItemInfo *info)
{
    int status = 0;
    FUN_08931120(info, &status);
    return status;
}

extern "C" void FUN_089f0cf0(ItemOwner **owner, CatalogItemRef *item, ReadingScreen *screen)
{
    if (*owner) {
        ItemInfo *info = item->p->info;
        Inserted made = FUN_088b7874(&(*owner)->items, ItemPair(~FUN_08adbd10(info->name, info->kind), *item));
    } else if (item->p) {
        Text path;
        FUN_08a9c3ac(&path, FUN_089ed734(screen->entry)->path);
        FUN_08a9c860(&path, DAT_08bc29d0, DAT_08bb81d0);
        FUN_08a9c5b0(&path, PlainText(path).text());
        if (statusOf(item->p->info) == 6 && same(item->p->info->name, path.start)) {
            screen->reader->readInfo(screen->stream, &item->p->info);
            screen->reader->readRest(screen->stream, &item->p->unk_10);
        }
    }
}
// A first draft from the disassembly, compiled once (reader, 29 December): 177/178 words, 145 differ.
// near miss from lane ad1227-b22 (unreviewed)
