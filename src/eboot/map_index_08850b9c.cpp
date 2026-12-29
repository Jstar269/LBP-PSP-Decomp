/* LBPMATCH module=EBOOT.BIN start=0x08850b9c end=0x08850cec symbol=FUN_08850b9c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/map_index_08898acc.cpp; exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"
#include "lbp/request_handle.h"

struct Value_08850b9c {
    int unk_00;
    bool unk_04;
    int unk_08;
    RequestHandle unk_0c;
    Value_08850b9c() : unk_00(0), unk_04(false), unk_08(0) {}
};

struct OwnedKey_08850b9c {
    ContentKey key;
    OwnedKey_08850b9c(const ContentKey &k) : key(k) {}
    ~OwnedKey_08850b9c() { releaseMessage(key.message); }
};

struct Pair_08850b9c {
    OwnedKey_08850b9c key;
    Value_08850b9c value;
    Pair_08850b9c(const ContentKey &k, const Value_08850b9c &v) : key(k), value(v) {}
};

struct MapNode_08850b9c : RbNode {
    ContentKey key;
    Value_08850b9c value;
};

struct Map_08850b9c : RbTree {
};

extern "C" MapNode_08850b9c *FUN_0884c778(Map_08850b9c *m, const ContentKey *k);
extern "C" MapNode_08850b9c *FUN_088508c8(Map_08850b9c *m, MapNode_08850b9c *hint, const Pair_08850b9c *v);

extern "C" Value_08850b9c *FUN_08850b9c(Map_08850b9c *m, const ContentKey *k)
{
    MapNode_08850b9c *i = FUN_0884c778(m, k);
    if (i == &m->header || *k < i->key) {
        Pair_08850b9c entry(*k, Value_08850b9c());
        i = FUN_088508c8(m, i, &entry);
    }
    return &i->value;
}
