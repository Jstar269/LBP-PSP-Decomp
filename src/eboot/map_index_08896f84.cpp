/* LBPMATCH module=EBOOT.BIN start=0x08896f84 end=0x088970e8 symbol=FUN_08896f84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/counted_ref_0888cddc.h"
#include "lbp/rd1c_rbtree.h"

extern "C" int strcmp(const char *, const char *);

struct Value_08896f84 {
    int unk_00;
    bool unk_04;
    int unk_08;
    CountedRef<LockedRef> ref;

    Value_08896f84()
    {
        unk_00 = 0;
        unk_08 = 0;
        unk_04 = false;
    }
    Value_08896f84(const Value_08896f84 &other);
};

struct Key_08896f84 {
    char text[20];
    bool operator<(const Key_08896f84 &other) const { return strcmp(text, other.text) < 0; }
};

struct Pair_08896f84 {
    Key_08896f84 key;
    Value_08896f84 value;
    Pair_08896f84(const Key_08896f84 &k, const Value_08896f84 &v) : key(k), value(v) {}
};

struct MapNode_08896f84 : RbNode {
    Pair_08896f84 pair;
};

extern "C" MapNode_08896f84 *FUN_08896280(RbTree *map, const Key_08896f84 &key);
extern "C" MapNode_08896f84 *FUN_08896dd0(RbTree *map, MapNode_08896f84 *hint, const Pair_08896f84 &pair);

/* std::map<Key, Value>::operator[] */
extern "C" Value_08896f84 *FUN_08896f84(RbTree *map, const Key_08896f84 &key)
{
    MapNode_08896f84 *node = FUN_08896280(map, key);
    if (node == &map->header || key < node->pair.key)
        node = FUN_08896dd0(map, node, Pair_08896f84(key, Value_08896f84()));
    return &node->pair.value;
}
