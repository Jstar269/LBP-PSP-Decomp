#ifndef LBP_SELECTION_MANAGER_H
#define LBP_SELECTION_MANAGER_H

/* The object behind DAT_08beed14: a table of slots with the index of the selected one, and the records of the pages.
   Members without a known meaning are named by their offset. */
#include "lbp/shared_bool.h"
#include "lbp/vector_types.h"
#include "lbp/guid_list_088cd494.h"
#include "lbp/item_entry_088d7e8c.h"
#include "lbp/rd3b_list.h"
#include "lbp/text_key20.h"

#ifdef __cplusplus
#include "lbp/selection_parts_088cf88c.h"
#endif

/* Two words that name an item together. */
struct SelectionKey { int unk_00, unk_04; };
struct ItemRank {
    unsigned char place;        /* 0 when the entry is not in use */
    unsigned char unk_01;
    unsigned short unk_02;
    unsigned level;
};
struct ItemName {
    char text[17];
};
/* A text of an item: its number in the game's table for a built-in item, else the text itself. */
union SelectionText {
    int id;
    const unsigned short *text;
};

#ifdef __cplusplus
struct SelectionItem;
struct StoredItemData;
extern "C" bool DAT_08beecb2;     /* a built-in item was changed */
extern "C" void FUN_088d5524(SelectionItem *item, unsigned level);
#endif

/* The part that the live and the stored form of an item have in common (lbp/selection_items_088d2940.h), as 0x088d469c and
   0x088d47b4 set it up. */
struct SelectionItem {
    unsigned flags;
    int unk_04;
    unsigned level;
    int unk_0c;                 /* SelectionStats.changes when the item was changed last */
    int unk_10;
    unsigned short unk_14;
    unsigned short count;
    unsigned short capacity;
    unsigned short unk_1a;
    unsigned tag;               /* 0x31324546, the bytes "FE21" in memory */
    struct SelectionKey key;    /* +0x20: what the item is looked up by */
    int kind;
    union SelectionText texts[3];    /* +0x2c: what 0x088d3344 answers */
    int id;                     /* +0x38: 0 and 0xffff stand for none */
    struct TextKey20 owner;     /* +0x3c */
    char unk_50[20];
#ifdef __cplusplus
    SelectionResource resource, other;
#else
    struct SlotResource *resource;      /* +0x64: counted (lbp/resource_slot.h) */
    struct SlotResource *other;         /* +0x68: a second counted one, loaded by 0x088f21ec */
#endif
    int unk_6c;
    int unk_70;
    int unk_74;
    unsigned unk_78;            /* the level that 0x088d6674 kept */
    unsigned short slot;        /* +0x7c: index into SelectionManager.slots */
    unsigned short unk_7e;
    unsigned short unk_80;
    unsigned short unk_82;
    unsigned char unk_84[10];   /* 0xff in a new item */
    unsigned char unk_8e;
    unsigned char unk_8f;
    struct ItemRank ranks[10];  /* +0x90 */

#ifdef __cplusplus
    SelectionItem() {}
    ~SelectionItem()
    {
        resource.clear();
        other.clear();
    }
    SelectionItem(const SelectionItem &other);
    bool isLive() const { return kind == 3 || kind == 5; }
    /* The kinds that are built into the game; the others are stored items. */
    bool hasLiveData() const { return kind == 3 || kind == 5 || kind == 4; }
    bool hasId() const { return id != 0xffff && id != 0; }
    bool isShown() const { return (flags & 2) != 0; }
    bool hasFlag20() const { return (flags & 0x20) != 0; }
    bool isSelected() const { return (flags & 0x7c0) != 0; }
    void changed()
    {
        if (hasLiveData())
            DAT_08beecb2 = true;
        else if (kind != 2)
            flags |= 0x8000;
    }
    /* 0x088d6584 is this function out of line. */
    void raiseLevel(unsigned to)
    {
        if (level < to) {
            level = to;
            FUN_088d5524(this, to);
            flags &= ~0x800000;
            changed();
        }
    }
    StoredItemData *itemData();
    /* The last rank in use, or the first one. */
    const ItemRank *lastRank() const
    {
        for (int i = 9; i >= 0; --i) {
            const ItemRank *rank = &ranks[i];
            if (rank->place)
                return rank;
        }
        return ranks;
    }
    void clearChanged()
    {
        if (hasLiveData())
            return;
        flags &= ~0x8000;
    }
    unsigned size() const;
    void setTexts();
    bool isFull() const { return capacity == 0 || count * 100.0f / capacity > 99.9999f; }
#endif
};

struct SlotPosition_088df29c { float x, y, z; };

struct SelectionSlot {
    unsigned unk_00;            /* the low half is an index into SelectionManager.targets */
    struct Profile_088e1b10 *unk_04;
    struct SelectionItem *item;
    struct SelectionView *view; /* the object that shows the item: lbp/selection_view_088dd200.h */
    union {
        unsigned unk_10[4];
        struct {
            struct SlotPosition_088df29c position;
            float scale;
        };
    };
    int shape_names[2];          /* the two shape hashes used by 0x08a59ae0 */
#ifdef __cplusplus
    bool isFree() const { return !unk_04 && !item; }
#endif
};

/* The items that count, by number; written as a whole by 0x088d1e30. */
struct SelectionStats {
    unsigned last_id;
    int changes;
    unsigned count, extra_count;
    int unk_10;
    SharedBool changed;
    unsigned ids[250];
    unsigned extra_ids[82];
    unsigned char seen[32];     /* +0x548: one bit for each number from 501 on */

#ifdef __cplusplus
    void clearSeen(unsigned bit)
    {
        unsigned byte = bit >> 3;
        int mask = 1 << (bit & 7);
        if (byte < sizeof(seen) && (seen[byte] & mask)) {
            seen[byte] &= ~mask;
            changed = true;
        }
    }
#endif
};

/* The slots come in four groups. */
struct SelectionGroupStart { unsigned short first, unk_02; };

/* The icons by number, count of them valid; a number out of range stands for the first. */
struct SelectionIcons {
#ifdef __cplusplus
    SelectionResource items[64];
#else
    struct SlotResource *items[64];
#endif
    unsigned count;
#ifdef __cplusplus
    SlotResource *const &at(unsigned i) const { return items[i < count ? i : 0].ptr; }
#endif
};

struct SelectionListFlags {
    unsigned int unk_0 : 1;
    SharedBool loaded : 1;
    unsigned int unk_2 : 1;
    unsigned int unk_3 : 29;
};
/* Three list headers and the flags beside them (0x088dfd8c). */
struct SelectionLists {
    struct ListLink notices;
    struct ListLink unk_08, unk_10;
    char unk_18[8];
    struct SelectionListFlags flags;
#ifdef __cplusplus
    ~SelectionLists();
#endif
};

struct SelectionManager {
    void (**actions)(void);                       /* 84 callbacks, called by number */
    void (**page_actions)(void);                /* 5 optional callbacks, 0x088e1614 */
    int mode;                                     /* +0x8 */
    int unk_0c[4];
    struct SelectionControl_08960ad0 *animation;
    void *unk_20;
    struct SelectionControl_08960ad0 *controls[3];
#ifdef __cplusplus
    SelectionResource unk_30, unk_34, unk_38, unk_3c;
#else
    struct SlotResource *unk_30, *unk_34;
    struct SlotResource *unk_38;                  /* lbp/resource_slot.h */
    struct SlotResource *unk_3c;
#endif
    struct SelectionIcons icons;                   /* +0x40 */
    int unk_144;
    struct PageTarget_088f7950 *targets;          /* +0x148: lbp/page_088f7950.h */
    int unk_14c;
    struct SelectionSlot *slots;                  /* +0x150 */
    int slot_count;
    void *connections;
    int connection_count;
    struct Entry_088d7e8c *entries;               /* +0x160: one for each page */
    int entry_count;
    int group_sizes[4];                           /* +0x168 */
    struct SelectionGroupStart group_starts[4];        /* +0x178: the first slot of each group */
#ifdef __cplusplus
    ElementUse<StoredItem> stored;                /* +0x188 */
    ElementUse<Profile_088e1b10> profiles;        /* +0x19c */
#else
    void *stored[5];
    void *profiles[5];
#endif
    char *unk_1b0[3];
    struct LiveItem *items;                       /* +0x1bc */
    unsigned unk_1c0;                             /* how many items there are */
    struct Profile_088e1b10 *unk_1c4;
    struct SelectionStats *stats;                 /* +0x1c8 */
    unsigned short unk_1cc;
    SharedBool unk_1ce;
    unsigned char unk_1cf;
    int unk_1d0;
#ifdef __cplusplus
    SelectionRefList refs;
#else
    struct ListLink refs;
#endif
    struct SelectionLists lists;                  /* +0x1dc */
    char unk_200[0x20];
    V4 origin, eye;
    float fieldOfView, unk_244, unk_248, farPlane, nearPlane;
    unsigned short index;                         /* +0x254: the selected slot, 0xffff for none */
    unsigned char unk_256, unk_257, unk_258;
    int unk_25c;

#ifdef __cplusplus
    SelectionManager();
    ~SelectionManager();
    void clearRange(int range, bool release);
    int lastShapeSlot() const { return group_starts[0].first + group_sizes[0] - 1; }
    bool runAction(unsigned i)
    {
        if (i < 5 && page_actions[i]) {
            page_actions[i]();
            return true;
        }
        return false;
    }
    SelectionItem *itemAt(int i) { return i == 0xffff ? 0 : slots[i & 0xffff].item; }
    PageTarget_088f7950 *target(int i);
    void run(unsigned action)
    {
        if (action < 84)
            actions[action]();
    }
    SelectionSlot *slot(int i) { return i == 0xffff ? 0 : &slots[i & 0xffff]; }
    /* Without the check for 0xffff. */
    SelectionSlot *slot_at(int i) { return &slots[i & 0xffff]; }
    SelectionSlot *current_slot() { return slot(index); }
    /* What a page shows. */
    int kindAt(int entry) { return entries[entry].kind; }
    SelectionItem *current()
    {
        SelectionSlot *s = slot(index);
        return s ? s->item : 0;
    }
    void *current_04()
    {
        SelectionSlot *s = slot(index);
        return s ? s->unk_04 : 0;
    }
#endif
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct SelectionManager *DAT_08beed14;
/* The record of the page that is shown. */
struct Entry_088d7e8c *FUN_088dc4b4(struct SelectionManager *manager);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
/* The same store as setEditorFlags in current_selection.h, for the flags of the lists. */
typedef unsigned SelectionFlagWord __attribute__((may_alias));
inline void setListFlags(SelectionLists *lists, unsigned mask) { *reinterpret_cast<SelectionFlagWord *>(&lists->flags) |= mask; }
#endif

#endif
