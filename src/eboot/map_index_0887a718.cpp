/* LBPMATCH module=EBOOT.BIN start=0x0887a718 end=0x0887a8c8 symbol=FUN_0887a718 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/text_key20.h"
#include "lbp/locked_delete_ref.h"
#include "lbp/rd1c_rbtree.h"


struct Ref_0887a718 {
    LockedDeleteRef *object;
    Ref_0887a718() : object(0) {}
    ~Ref_0887a718() { releaseLockedRef(object); }
    Ref_0887a718 &operator=(const Ref_0887a718 &other);
};

struct Value_0887a718 {
    int unk_00;
    bool unk_04;
    int unk_08;
    Ref_0887a718 ref;
    Value_0887a718()
    {
        ref = Ref_0887a718();
        unk_00 = 0;
        unk_08 = 0;
        unk_04 = false;
    }
    Value_0887a718(const Value_0887a718 &other);
};


struct Pair_0887a718 {
    TextKey20 key;
    Value_0887a718 value;
    Pair_0887a718(const TextKey20 &k, const Value_0887a718 &v) : key(k), value(v) {}
};

struct MapNode_0887a718 : RbNode {
    Pair_0887a718 pair;
};

extern "C" MapNode_0887a718 *FUN_08879808(RbTree *map, const TextKey20 &key);
extern "C" MapNode_0887a718 *FUN_0887a564(RbTree *map, MapNode_0887a718 *hint, const Pair_0887a718 &pair);

/* std::map<Key, Value>::operator[] */
extern "C" Value_0887a718 *FUN_0887a718(RbTree *map, const TextKey20 &key)
{
    MapNode_0887a718 *node = FUN_08879808(map, key);
    if (node == &map->header || key < node->pair.key)
        node = FUN_0887a564(map, node, Pair_0887a718(key, Value_0887a718()));
    return &node->pair.value;
}
