/* LBPMATCH module=EBOOT.BIN start=0x088f3b0c end=0x088f3ca4 symbol=FUN_088f3b0c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (13 words differ, all from the frame: ours 80 bytes, retail 96); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// Retail keeps one more unused stack slot; every other word is the same.
// Ruled out: key by value and by reference, list insertion through iterators, a constructor on the key.
/* Starts looking at a shared item: notes its key and asks for the item unless the store has it. */
#include "lbp/item_browser_088f0a34.h"
#include "lbp/http_result_0884e28c.h"
#include "lbp/rd3b_list.h"

inline void *operator new(unsigned, void *at) throw() { return at; }

struct ContentKey_088f3b0c { char bytes[20]; };

struct KeyNode_088f3b0c : ListLink { ContentKey_088f3b0c key; };

struct Browser_088f3b0c : ItemBrowser {
    int unk_d4[25];
    ListLink keys; /* +0x138 */
};

extern "C" {
    extern void *DAT_08be84a0;
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08b88fac(ListLink *node, ListLink *before);
    void FUN_088ed040(ItemBrowser *self, bool on);
    void FUN_08881018(int id, int kind, const ContentKey_088f3b0c &key, bool unk);
}

inline void addKey(ListLink *list, const ContentKey_088f3b0c &key)
{
    KeyNode_088f3b0c *node = static_cast<KeyNode_088f3b0c *>(FUN_08adbb84(DAT_08be84a0, sizeof(KeyNode_088f3b0c)));
    new (&node->key) ContentKey_088f3b0c(key);
    FUN_08b88fac(node, list);
}

extern "C" void FUN_088f3b0c(Browser_088f3b0c *self, ContentKey_088f3b0c key)
{
    self->state = 19;
    addKey(&self->keys, key);
    FUN_088ed040(self, true);
    if (FUN_08896abc(DAT_08bedc30, &key).entry == 0) {
        self->unk_48 = 1;
        ContentKey_088f3b0c wanted = key;
        FUN_08881018(self->unk_40, 10, wanted, false);
    }
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 13 words differed in the lane
