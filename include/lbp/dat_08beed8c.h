#ifndef LBP_DAT_08BEED8C_H
#define LBP_DAT_08BEED8C_H

/* The object behind DAT_08beed8c: the state of the item lists. Three lists that are shown and asked for page by page, and
   what is under way. Its functions take a list by its address. */
#include "lbp/text_key20.h"
#include "lbp/rd3b_list.h"
#include "lbp/shared_bool.h"
#include "lbp/selection_manager.h"

#ifdef __cplusplus
#include "lbp/value_list_088e327c.h"
extern "C" ListLink &FUN_088e318c(ListLink *to, const ListLink &from);
#endif

/* One list, shown page by page: its items are SelectionItems, or profiles for the kinds that hasProfiles() names. */
struct SearchPage {
    int kind;                           /* what was asked for, -1 for nothing */
    SharedBool unk_04;
    SharedBool failed;
    unsigned int page;                  /* from 1 on */
    unsigned int per_page;
    unsigned int count;                 /* +0x10: nodes in items */
#ifdef __cplusplus
    ValueList<void *> items;           /* +0x14 */
    SearchPage &operator=(const SearchPage &from)
    {
        kind = from.kind;
        unk_04 = from.unk_04;
        failed = from.failed;
        page = from.page;
        per_page = from.per_page;
        count = from.count;
        FUN_088e318c(&items.head, from.items.head);
        return *this;
    }
#else
    struct ListLink items;
#endif

#ifdef __cplusplus
    int first() const { return (page - 1) * per_page; }
#endif
};

struct Dat08beed8c {
    struct SearchPage stored;           /* chosen from SelectionManager.stored */
    struct SearchPage search;           /* +0x1c: the answer to a query */
    struct SearchPage last;             /* +0x38: the list that was shown before */
    SharedBool unk_54;
    SharedBool unk_55;
    SharedBool unk_56;
    SharedBool unk_57;
    SharedBool unk_58;
    int unk_5c;
    SharedBool unk_60;
#ifdef __cplusplus
    ValueList<TextKey20> names;
#else
    struct ListLink names;
#endif
    struct SelectionKey key;            /* +0x6c: the item that kind 9 looks for */
    struct SelectionItem *item;         /* +0x74: the item that kinds 8 and 18 look for */
    struct TextKey20 name;
    const struct TextKey20 *source;     /* +0x8c: what name was copied from */
    signed char unk_90;
    unsigned short text[128];           /* +0x92: the text that is searched for */
    unsigned short label[17];
};

extern struct Dat08beed8c *DAT_08beed8c;

#ifdef __cplusplus
extern const int DAT_08bb440c, DAT_08bb4410;    /* items on a page of profiles, and on a page of items */

/* Makes room for the answer to a new query: the search becomes the last list; false when none can be sent now. */
extern "C" bool FUN_088e3e74(Dat08beed8c *self, int kind, unsigned page, unsigned per_page);

/* Whether a list of this kind holds profiles (Profile_088e1b10) and not items. */
inline bool hasProfiles(int kind) { return (kind >= 6 && kind <= 8) || kind == 15 || kind == 16 || kind == 18 || kind == 20; }
#endif

#endif
