/* LBPMATCH module=EBOOT.BIN start=0x088f90cc end=0x088f93e0 symbol=FUN_088f90cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Marks the items of a group that a list of hashes names, and those that miss from it; true when an eligible item had no mark yet, or the byte at +0x34 is set. */
#include "lbp/content_hash.h"
#include "lbp/selection_manager.h"
#include "lbp/game_list_nodes.h"

struct KeyNode_088f90cc : ListLink { ContentHash *key; };

struct ItemGroup_088f90cc {
    int unk_00[4];
    ListLink found; /* +0x10 */
    int unk_18[2];
    SelectionItem **items; /* +0x20 */
    int *kinds;
    ContentHash *keys;
    unsigned count;
    int unk_30;
    bool unk_34;
};

extern "C" {
    int memcmp(const void *a, const void *b, unsigned size);
    int FUN_088d34e4(SelectionItem *item);
    int FUN_088d3470(SelectionItem *item);
    void FUN_088d5f9c(SelectionItem *item, bool on, unsigned flags);
}

inline bool hasNumber(SelectionItem *item) { return item->id != 0xffff && item->id != 0; }

inline bool isEligible(SelectionItem *item)
{
    return FUN_088d34e4(item) && FUN_088d3470(item) && (item->flags & 0x20) && hasNumber(item);
}

inline void addKey(ListLink *list, ContentHash *key)
{
    KeyNode_088f90cc *node = static_cast<KeyNode_088f90cc *>(FUN_08adbb84(game_heap(), sizeof(KeyNode_088f90cc)));
    new (&node->key) ContentHash *(key);
    FUN_08b88fac(node, list);
}

extern "C" bool FUN_088f90cc(ItemGroup_088f90cc *group, const ContentHash *keys, unsigned count)
{
    bool pending = false;
    bool listed = false;
    for (unsigned i = 0; i < group->count; ++i) {
        SelectionItem *item = group->items[i];
        for (unsigned j = 0; j < count; ++j) {
            if (memcmp(&group->keys[i], &keys[j], sizeof(ContentHash)) == 0) {
                if (isEligible(item) && !(item->flags & 0x7c0))
                    pending = true;
                if (group->kinds[i] != 1) {
                    FUN_088d5f9c(item, true, 0x80);
                } else {
                    FUN_088d5f9c(item, true, 0x200);
                    addKey(&group->found, &group->keys[i]);
                }
                listed = true;
                break;
            }
        }
        if (i + 1 < group->count && group->items[i + 1] == item)
            continue;
        if (!listed) {
            if (!hasNumber(item) && !(item->flags & 0x400)) {
                FUN_088d5f9c(item, false, 0x40);
            } else if ((item->flags & 0x100000) && !isEligible(item) && !(item->flags & 0x400)) {
                FUN_088d5f9c(item, false, 0x40);
            } else {
                if (isEligible(item) && !(item->flags & 0x7c0))
                    pending = true;
                FUN_088d5f9c(item, true, 0x100);
            }
        }
        listed = false;
    }
    return pending || group->unk_34;
}
