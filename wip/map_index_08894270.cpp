/* LBPMATCH module=EBOOT.BIN start=0x08894270 end=0x08894414 symbol=FUN_08894270 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (420/420 bytes, 9 instructions differ at +0x60); names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd1c_rbtree.h"

extern "C" int strcmp(const char *, const char *);

struct Uninit_08894270 {};

struct Ref_08894270 {
    LockedRef *object;
    Ref_08894270() : object(0) {}
    Ref_08894270(Uninit_08894270) {}
    ~Ref_08894270() { releaseMessage(object); }
    Ref_08894270 &operator=(const Ref_08894270 &other);
};

struct Value_08894270;
extern "C" void FUN_08893e38(Value_08894270 *dst, const Value_08894270 *src);

struct Value_08894270 {
    int unk_00;
    bool unk_04;
    int unk_08;
    Ref_08894270 ref;
    Value_08894270()
    {
        unk_00 = 0;
        unk_08 = 0;
        unk_04 = false;
    }
    Value_08894270(const Value_08894270 &other) : ref(Uninit_08894270()) { FUN_08893e38(this, &other); }
};

struct Key_08894270 {
    char text[36];
    bool operator<(const Key_08894270 &other) const { return strcmp(text, other.text) < 0; }
};

struct Pair_08894270 {
    Key_08894270 key;
    Value_08894270 value;
    Pair_08894270(const Key_08894270 &k, const Value_08894270 &v) : key(k), value(v) {}
};

struct MapNode_08894270 : RbNode {
    Pair_08894270 pair;
};

extern "C" MapNode_08894270 *FUN_088936cc(RbTree *map, const Key_08894270 &key);
extern "C" MapNode_08894270 *FUN_088940bc(RbTree *map, MapNode_08894270 *hint, const Pair_08894270 &pair);

/* std::map<Key, Value>::operator[] */
extern "C" Value_08894270 *FUN_08894270(RbTree *map, const Key_08894270 &key)
{
    MapNode_08894270 *node = FUN_088936cc(map, key);
    if (node == &map->header || key < node->pair.key)
        node = FUN_088940bc(map, node, Pair_08894270(key, Value_08894270()));
    return &node->pair.value;
}

// Near miss: 420/420 bytes (105/105 words); 9 instructions differ starting at +0x60 (36-byte Key copy loop rotates beq vs bne and lwl/lwr tail).
// Ruled out: calling FUN_08893e38 without Uninit_08894270 tag (emits extra sw 0, 64(sp)); explicit Key_08894270 copy constructor with __builtin_memcpy (grows to 440 bytes, 23 instructions differ).
// Untried: unsigned char text[36], Pair_08894270 taking Key by value, cc=gcc404xs-O2, or splitting char text[32]; char tail[4];.
// near miss from lane ad1227-b02 (unreviewed)
