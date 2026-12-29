/* LBPMATCH module=EBOOT.BIN start=0x088d5b38 end=0x088d5f9c symbol=FUN_088d5b38 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd3b_list.h"
struct RankEntry_088d5b38 {
    ItemName name;
    int unk_14;
    int unk_18;
    unsigned level;
    unsigned short unk_20;
};
struct RankNodeEntry_088d5b38 : ListLink {
    RankEntry_088d5b38 entry;
};
struct RankNode_088d5b38 : RbNode {
    unsigned key;
    ListLink entries;
};
extern const char DAT_08bee778[];
extern void *DAT_08bedb74;
extern "C" {
void *memcpy(void *to, const void *from, unsigned size);
void *memset(void *to, int value, unsigned size);
int strncmp(const char *a, const char *b, unsigned size);
int strcmp(const char *a, const char *b);
void FUN_08842a24(void *table, SelectionItem *item, unsigned level);
RbNode *FUN_08b898a0(RbNode *node);
}
inline ItemName *names(SelectionItem *item) { return item->itemData()->names; }
inline bool isRank(int place)
{
    if (place == 0)
        return false;
    return (unsigned)place < 11;
}
inline bool isPlace(unsigned char at) { return at < 10; }
inline void setRank(SelectionItem *self, unsigned char place, const ItemName &name, unsigned level, unsigned short value, int own)
{
    int at = place - 1;
    if (isPlace(at)) {
        memcpy(names(self)[at].text, name.text, sizeof(name.text));
        self->ranks[at].place = place;
        self->ranks[at].unk_01 = own;
        self->ranks[at].unk_02 = value;
        self->ranks[at].level = level;
    }
}
inline bool sameRank(const ItemRank &a, const ItemRank &b)
{
    return a.place == b.place && a.unk_02 == b.unk_02 && a.level == b.level;
}
inline bool changedRank(SelectionItem *self, const ItemRank &old, const ItemRank &now)
{
    if (!sameRank(old, now))
        return true;
    if (!old.place)
        return false;
    return strcmp(names(self)[old.place - 1].text, names(self)[now.place - 1].text) != 0;
}
/* Takes the ranks over from the tree, best level first, and notes when the item changed. */
extern "C" void FUN_088d5b38(SelectionItem *self, RbTree *tree, bool notify)
{
    ItemRank old = *self->lastRank();
    memset(self->ranks, 0, sizeof(self->ranks));
    bool found = false;
    if (tree) {
        bool looked = false;
        int place = 1;
        for (RbNode *node = tree->header.left; node != &tree->header; node = FUN_08b898a0(node)) {
            ListLink *list = &static_cast<RankNode_088d5b38 *>(node)->entries;
            for (ListLink *link = list->next; link != list; link = link->next) {
                const RankEntry_088d5b38 *entry = &static_cast<RankNodeEntry_088d5b38 *>(link)->entry;
                unsigned level = entry->level;
                if (level && isRank(place)) {
                    bool own = false;
                    if (!looked && !found) {
                        own = strncmp(entry->name.text, DAT_08bee778, 16) == 0;
                        if (own) {
                            if (self->level < level) {
                                self->level = level;
                                if (self->hasLiveData()) {
                                    self->flags |= 0x800000;
                                    FUN_08842a24(DAT_08bedb74, self, level);
                                } else {
                                    self->changed();
                                }
                                found = true;
                            } else if (level == self->level) {
                                found = true;
                            }
                            looked = true;
                        }
                    }
                    setRank(self, place++, entry->name, entry->level, entry->unk_20, own);
                }
            }
        }
    }
    if (!found && self->ranks[9].level < self->level)
        FUN_088d5524(self, self->level);
    if (notify) {
        ItemRank now = *self->lastRank();
        if (changedRank(self, old, now))
            self->changed();
    }
}
