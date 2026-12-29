/* LBPMATCH module=EBOOT.BIN start=0x08892cac end=0x08892fd4 symbol=FUN_08892cac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/limited_cache_0887b02c.h"

enum Key_08892cac { KEY_NONE_08892CAC = 7 };
struct Calls_08892cac;
typedef KeyRing<Key_08892cac, Calls_08892cac> Ring_08892cac;
extern "C" {
RbNode *FUN_08891c3c(RbTree *, const Key_08892cac &);
void FUN_088920fc(RequestHandle *, const RequestHandle &);
bool FUN_08891c90(Ring_08892cac *, const Key_08892cac &);
CacheEntry *FUN_0889264c(RbTree *, const Key_08892cac &);
unsigned FUN_08892a54(RbTree *, const Key_08892cac &);
TreeInsertion FUN_08892bc4(RbTree *, const KeyPlace<Key_08892cac> &);
}
struct Calls_08892cac {
    static RbNode *find(RbTree *map, const Key_08892cac &key) { return FUN_08891c3c(map, key); }
    static void assign(RequestHandle *to, const RequestHandle &from) { FUN_088920fc(to, from); }
    static void touch(Ring_08892cac *ring, const Key_08892cac &key) { FUN_08891c90(ring, key); }
    static CacheEntry *index(RbTree *map, const Key_08892cac &key) { return FUN_0889264c(map, key); }
    static void erasePlace(RbTree *map, const Key_08892cac &key) { FUN_08892a54(map, key); }
    static TreeInsertion insertPlace(RbTree *map, const KeyPlace<Key_08892cac> &place) { return FUN_08892bc4(map, place); }
    static void clear(Key_08892cac &key) { key = KEY_NONE_08892CAC; }
};

extern "C" bool FUN_08892cac(LimitedCache<Key_08892cac, Calls_08892cac> *self, const Key_08892cac &key, const RequestHandle &handle, bool replace,
    int user, unsigned flags)
{
    return self->put(key, handle, replace, user, flags);
}
