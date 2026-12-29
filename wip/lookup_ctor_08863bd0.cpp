/* LBPMATCH module=EBOOT.BIN start=0x08863bd0 end=0x08863de8 symbol=FUN_08863bd0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"

struct Entry_08863bd0 {
    char data[36];
};
struct Node_08863bd0 {
    Node_08863bd0 *next;
    Node_08863bd0 *prev;
    Entry_08863bd0 entry;
};
struct Obj_08863bd0 {
    void *vt0;
    int unk_04[2];
    void *vt1;
    char unk_10[184];
    unsigned index;
    unsigned count;
    Entry_08863bd0 *entries;
};
struct OutHandle_08863bd0 {
    LockedRef *p;
    OutHandle_08863bd0() {}
    ~OutHandle_08863bd0() { releaseMessage(p); }
};
extern int DAT_08bafd18;
extern int DAT_08bafd50;
extern void *DAT_08bedd88;
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void FUN_088640ec();
extern "C" void FUN_08879430(void *, int, void (*)(), int);
extern "C" void FUN_08893d40(OutHandle_08863bd0 *, void *, Entry_08863bd0 *);

extern "C" void FUN_08863bd0(Obj_08863bd0 *self, int p2, Node_08863bd0 *list, bool skipLookup)
{
    FUN_08879430(self, p2, FUN_088640ec, 3);
    self->vt0 = &DAT_08bafd18;
    self->vt1 = &DAT_08bafd50;
    unsigned n = 0;
    for (Node_08863bd0 *it = list->next; it != list; it = it->next)
        n++;
    self->entries = new Entry_08863bd0[n];
    self->index = 0;
    self->count = 0;
    for (Node_08863bd0 *it = list->next; it != list; it = it->next) {
        Entry_08863bd0 *dst = &self->entries[self->count];
        memcpy(dst, &it->entry, sizeof(Entry_08863bd0));
        if (skipLookup) {
            self->count++;
        } else {
            OutHandle_08863bd0 h;
            FUN_08893d40(&h, DAT_08bedd88, &self->entries[self->count]);
            if (!h.p)
                self->count++;
        }
    }
}
// NEAR 15 (133/134 words, 15 instrs differ): only 36-byte memcpy aligned-path tail (ours lwl/lwr/swl/swr vs retail lw/sw) and minor reg swap. Ruled out: char[36], short[18], unsigned[9], int+char[32], struct assign, loop, __builtin_memcpy.
// near miss from lane ad1227-b12 (unreviewed)
