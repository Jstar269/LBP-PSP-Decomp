/* LBPMATCH module=EBOOT.BIN start=0x0880f7ac end=0x0880f88c symbol=FUN_0880f7ac lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
struct ListNode_0880f7ac {
    struct ListNode_0880f7ac *next;
    struct ListNode_0880f7ac *prev;
    void *item;
};

struct Item_0880f7ac {
    char unk_00[156];
    struct ListNode_0880f7ac children;
};

struct MapNode_0880f7ac {
    char unk_00[16];
    unsigned int key;
    struct Item_0880f7ac *item;
};

struct Map_0880f7ac {
    int cmp;
    char header[4];
    int unk_08;
    struct MapNode_0880f7ac *begin;
    int unk_10;
    unsigned int count;
};

struct Owner_0880f7ac {
    char unk_00[24];
    struct Map_0880f7ac entries;
    char unk_30[164 - 48];
    int flag_a4;
    char unk_a8[1516 - 168];
    struct Map_0880f7ac excluded;
};

extern void *FUN_0880d434(struct Map_0880f7ac *map, const unsigned int *key);
extern unsigned int FUN_0880b4b0(struct Owner_0880f7ac *self, void *item);
extern struct MapNode_0880f7ac *FUN_08b89838(struct MapNode_0880f7ac *node);

int FUN_0880f7ac(struct Owner_0880f7ac *self)
{
    struct Map_0880f7ac *entries = &self->entries;
    if (entries->count != 0) {
        struct MapNode_0880f7ac *it;
        for (it = entries->begin; (char *)it != entries->header; it = FUN_08b89838(it)) {
            unsigned int key = it->key;
            struct Item_0880f7ac *item = it->item;
            if (FUN_0880d434(&self->excluded, &key) == self->excluded.header) {
                struct ListNode_0880f7ac *children = &item->children;
                struct ListNode_0880f7ac *child;
                if (FUN_0880b4b0(self, item))
                    return 0;
                if (children->next != children) {
                    child = children->next;
                    do {
                        if (FUN_0880b4b0(self, child->item))
                            return 0;
                        child = child->next;
                    } while (child != children);
                }
            }
        }
    }
    if (self->flag_a4 != 0)
        return 0;
    return 1;
}
// NEAR 18 instrs (55/56 words): inner children loop entry/branch shape differs (retail tests empty then enters loop at bottom); ruled out for/do-while, empty guard, local entries/children pointers.
// near miss from lane ad1227-m07 (unreviewed)
