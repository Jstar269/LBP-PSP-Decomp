/* LBPMATCH module=EBOOT.BIN start=0x088912b8 end=0x088915e0 symbol=FUN_088912b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/limited_cache_0887b02c.h"

struct CacheName_088912b8 {
    int unk_00;
    int unk_04;
};
typedef CacheName_088912b8 Key_088912b8;
struct Calls_088912b8;
typedef KeyRing<Key_088912b8, Calls_088912b8> Ring_088912b8;
extern "C" {
RbNode *FUN_0889001c(RbTree *, const Key_088912b8 &);
void FUN_08890574(RequestHandle *, const RequestHandle &);
bool FUN_088858f4(Ring_088912b8 *, const Key_088912b8 &);
CacheEntry *FUN_08891114(RbTree *, const Key_088912b8 &);
unsigned FUN_08886d50(RbTree *, const Key_088912b8 &);
TreeInsertion FUN_08886388(RbTree *, const KeyPlace<Key_088912b8> &);
}
struct Calls_088912b8 {
    static RbNode *find(RbTree *map, const Key_088912b8 &key) { return FUN_0889001c(map, key); }
    static void assign(RequestHandle *to, const RequestHandle &from) { FUN_08890574(to, from); }
    static void touch(Ring_088912b8 *ring, const Key_088912b8 &key) { FUN_088858f4(ring, key); }
    static CacheEntry *index(RbTree *map, const Key_088912b8 &key) { return FUN_08891114(map, key); }
    static void erasePlace(RbTree *map, const Key_088912b8 &key) { FUN_08886d50(map, key); }
    static TreeInsertion insertPlace(RbTree *map, const KeyPlace<Key_088912b8> &place) { return FUN_08886388(map, place); }
    static void clear(Key_088912b8 &) { }
};

extern "C" bool FUN_088912b8(LimitedCache<Key_088912b8, Calls_088912b8> *self, const Key_088912b8 &key, const RequestHandle &handle, bool replace,
    int user, unsigned flags)
{
    return self->put(key, handle, replace, user, flags);
}
