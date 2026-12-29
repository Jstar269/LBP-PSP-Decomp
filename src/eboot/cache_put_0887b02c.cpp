/* LBPMATCH module=EBOOT.BIN start=0x0887b02c end=0x0887b3d8 symbol=FUN_0887b02c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/limited_cache_0887b02c.h"
#include "lbp/text_key20.h"

typedef TextKey20 Key_0887b02c;
struct Calls_0887b02c;
typedef KeyRing<Key_0887b02c, Calls_0887b02c> Ring_0887b02c;
extern "C" {
RbNode *FUN_08879870(RbTree *, const Key_0887b02c &);
void FUN_0887a220(RequestHandle *, const RequestHandle &);
bool FUN_08879e80(Ring_0887b02c *, const Key_0887b02c &);
CacheEntry *FUN_0887a718(RbTree *, const Key_0887b02c &);
unsigned FUN_0887adb4(RbTree *, const Key_0887b02c &);
TreeInsertion FUN_0887af44(RbTree *, const KeyPlace<Key_0887b02c> &);
}
struct Calls_0887b02c {
    static RbNode *find(RbTree *map, const Key_0887b02c &key) { return FUN_08879870(map, key); }
    static void assign(RequestHandle *to, const RequestHandle &from) { FUN_0887a220(to, from); }
    static void touch(Ring_0887b02c *ring, const Key_0887b02c &key) { FUN_08879e80(ring, key); }
    static CacheEntry *index(RbTree *map, const Key_0887b02c &key) { return FUN_0887a718(map, key); }
    static void erasePlace(RbTree *map, const Key_0887b02c &key) { FUN_0887adb4(map, key); }
    static TreeInsertion insertPlace(RbTree *map, const KeyPlace<Key_0887b02c> &place) { return FUN_0887af44(map, place); }
    static void clear(Key_0887b02c &) { }
};

extern "C" bool FUN_0887b02c(LimitedCache<Key_0887b02c, Calls_0887b02c> *self, const Key_0887b02c &key, const RequestHandle &handle, bool replace,
    int user, unsigned flags)
{
    return self->put(key, handle, replace, user, flags);
}
