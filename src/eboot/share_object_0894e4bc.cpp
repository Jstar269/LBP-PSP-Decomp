/* LBPMATCH module=EBOOT.BIN start=0x0894e4bc end=0x0894e758 symbol=FUN_0894e4bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: two of the three equal steps are written out and one goes through helpers, which gives the stack places. */
#include "lbp/shared_object_0894e4bc.h"

/* Points `object` at the one the map already keeps under the key, if there is one. */
template <class Map>
static inline bool take_known(Map &map, const unsigned &key, SharedObjectRef &object)
{
    RbNode *at = map.find(key);
    if (at == map.end())
        return false;
    object = map.node_of(at)->entry.message;
    return true;
}

template <class Map>
static inline void add(Map &map, const unsigned &key, const SharedObjectRef &object)
{
    map.insert(MessageMapEntry<SharedObject_0894e4bc>(key, object));
}

extern "C" void FUN_0894e4bc(SharedObjectRef *leader, SharedObjectRef *object, SharedObjectOwner *owner)
{
    unsigned key = FUN_08903a50(object->p);
    if (leader->p) {
        unsigned leader_key = FUN_08903a50(leader->p);
        RbNode *at = owner->objects.find(leader_key);
        if (at == owner->objects.end())
            owner->objects.insert(MessageMapEntry<SharedObject_0894e4bc>(leader_key, *leader));
        else
            *leader = owner->objects.node_of(at)->entry.message;
        if (!take_known(leader->p->followers, key, *object))
            add(leader->p->followers, key, *object);
    } else {
        RbNode *at = owner->objects.find(key);
        if (at == owner->objects.end())
            owner->objects.insert(MessageMapEntry<SharedObject_0894e4bc>(key, *object));
        else
            *object = owner->objects.node_of(at)->entry.message;
    }
}
