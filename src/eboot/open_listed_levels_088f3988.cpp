/* LBPMATCH module=EBOOT.BIN start=0x088f3988 end=0x088f3b0c symbol=FUN_088f3988 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_query_088e1c24.h"
#include "lbp/locked_message_ref.h"
#include "lbp/std_tree.h"

struct Level_088f3988 {
    virtual ~Level_088f3988();
    int refs;
    char unk_08[108];
    SelectionKey key;
};

struct LevelRef {
    Level_088f3988 *level;

    ~LevelRef()
    {
        Level_088f3988 *held = level;
        if (held) {
            FUN_08ad3088(&DAT_08bef8f4);
            int refs = --held->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!refs)
                delete held;
        }
    }
};

struct HeldLevelNode : ListLink {
    LevelRef ref;
};

struct LevelRefList : ListLink {
    bool empty() const { return next == this; }
    LevelRefList() { next = this; prev = this; }
    ~LevelRefList()
    {
        HeldLevelNode *node = static_cast<HeldLevelNode *>(next);
        HeldLevelNode *last = static_cast<HeldLevelNode *>(static_cast<ListLink *>(this));
        while (node != last) {
            HeldLevelNode *following = static_cast<HeldLevelNode *>(node->next);
            node->ref.~LevelRef();
            SysHeap *heap = sys_heap();
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, node, sizeof(HeldLevelNode));
            FUN_08ad2810(heap->lock);
            node = following;
        }
    }
};

struct AskedLevel : ListLink {
    SelectionKey key;
};

struct LevelStore_08bedd04;
extern LevelStore_08bedd04 *DAT_08bedd04;
extern "C" {
    void FUN_08890734(LevelStore_08bedd04 *, LevelRefList *);
    bool FUN_088e4e9c(Dat08beed8c *);
    void FUN_088ed040(Screen_088ebf44 *, bool);
    void FUN_088e451c(Dat08beed8c *);
}

inline void clearAsked(ListLink &list)
{
    AskedLevel *node = static_cast<AskedLevel *>(list.next);
    while (node != &list) {
        AskedLevel *old = node;
        node = static_cast<AskedLevel *>(node->next);
        FUN_08adbc24(game_heap(), old, sizeof(AskedLevel));
    }
    list.next = &list;
    list.prev = &list;
}

/* Asks for every level the store lists; without any, goes on with the search or ends it. */
extern "C" void FUN_088f3988(Screen_088ebf44 *self)
{
    LevelRefList levels;
    FUN_08890734(DAT_08bedd04, &levels);
    clearAsked(self->list_130);
    if (!levels.empty()) {
        for (const ListLink *node = levels.next; node != &levels; node = node->next)
            FUN_088f37d0(self, &static_cast<const HeldLevelNode *>(node)->ref.level->key);
    } else if (FUN_088e4e9c(DAT_08beed8c)) {
        self->mode = 18;
        if (self->unk_a0)
            self->unk_a0 = 0;
    } else {
        FUN_088ed040(self, false);
        FUN_088e451c(DAT_08beed8c);
    }
}
