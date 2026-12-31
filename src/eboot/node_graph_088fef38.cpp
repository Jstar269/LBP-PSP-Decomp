/* LBPMATCH module=EBOOT.BIN start=0x088fef38 end=0x088ff290 symbol=_ZN14Graph_088fef38C1EiRK14Range_088fef38 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6), after src/eboot/node_graph_089015bc.cpp; joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: a reference to the first leaf held over the first pairing; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"

struct Node_088fef38 {
    virtual void slot0();
    virtual void slot1();
    virtual void release();
    int refs;
};
struct Leaf_088fef38 : Node_088fef38 {
    char unk_08[12];
    bool unk_14;
};
struct Pair_088fef38 : Node_088fef38 {};
struct Filter_088fef38 : Node_088fef38 {};
struct Voice_088fef38 : Node_088fef38 {};

template <class T>
struct Ref_088fef38 {
    T *object;

    Ref_088fef38() : object(0) {}
    Ref_088fef38(const Ref_088fef38 &other) : object(other.object) { retain(); }
    template <class Other>
    Ref_088fef38(const Ref_088fef38<Other> &other) : object(other.object) { retain(); }
    ~Ref_088fef38()
    {
        if (object && !--object->refs)
            object->release();
    }
    void retain()
    {
        if (object)
            ++object->refs;
    }
};

typedef Ref_088fef38<Node_088fef38> NodeRef_088fef38;
typedef Ref_088fef38<Leaf_088fef38> LeafRef_088fef38;
typedef Ref_088fef38<Pair_088fef38> PairRef_088fef38;

struct Range_088fef38 {
    int first, last;
};

struct Output_088fef38 {
    Ref_088fef38<Filter_088fef38> filter;
    Ref_088fef38<Voice_088fef38> voice;
};

extern "C" {
    int FUN_088f9e9c(void *factory, LeafRef_088fef38 *slot, Clip_088fe184 *value, unsigned char flag);
    int FUN_088f9fa8(void *factory, PairRef_088fef38 *slot, NodeRef_088fef38 first, NodeRef_088fef38 second);
    void FUN_088fa28c(Output_088fef38 *, NodeRef_088fef38 node);
}

struct GraphBase_088fef38 {
    virtual ~GraphBase_088fef38();
    int unk_04;
    Range_088fef38 range;

    GraphBase_088fef38(int a, Range_088fef38 r) : unk_04(a), range(r) {}
};

/* A tree of nodes: four leaves, combined pairwise into one root. */
struct Graph_088fef38 : GraphBase_088fef38 {
    int unk_10, unk_14;
    unsigned unk_18 : 8;
    LeafRef_088fef38 leaves[4];
    PairRef_088fef38 root;
    PairRef_088fef38 inner;
    PairRef_088fef38 outer;
    Output_088fef38 output;
    int unk_40, unk_44, unk_48, unk_4c, unk_50, unk_54;

    Graph_088fef38(int a, const Range_088fef38 &r);
    virtual ~Graph_088fef38();
};

Graph_088fef38::Graph_088fef38(int a, const Range_088fef38 &r)
    : GraphBase_088fef38(a, r), unk_10(0), unk_14(0), unk_18(0),
      unk_40(0), unk_44(0), unk_48(0), unk_4c(0), unk_50(0), unk_54(0)
{
    FUN_08a50fbc();
    Dat08bf7304 *library = DAT_08bf7304;
    ClipTable_088f9e9c *factory = &library->animator.clips;
    Clip_088fe184 **value = &factory->clips[35];
    for (int i = 0; i < 4; ++i)
        FUN_088f9e9c(factory, &leaves[i], *value++, 0);
    leaves[0].object->unk_14 = 1;
    const LeafRef_088fef38 &first = leaves[0];
    FUN_088f9fa8(factory, &outer, leaves[2], leaves[1]);
    FUN_088f9fa8(factory, &inner, first, outer);
    FUN_088f9fa8(factory, &root, inner, leaves[3]);
    FUN_088fa28c(&output, root);
}
