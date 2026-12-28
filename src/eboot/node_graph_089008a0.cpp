/* LBPMATCH module=EBOOT.BIN start=0x089008a0 end=0x08900eec symbol=_ZN14Graph_089008a0C1EiRK14Range_089008a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6), after src/eboot/assign_counted_pair_088f9fa8.c; exact match verified; names and types await human review. */
struct Node_089008a0 {
    virtual void slot0();
    virtual void slot1();
    virtual void release();
    int refs;
};
struct Leaf_089008a0 : Node_089008a0 {};
struct Pair_089008a0 : Node_089008a0 {};
struct Filter_089008a0 : Node_089008a0 {};
struct Voice_089008a0 : Node_089008a0 {};

template <class T>
struct Ref_089008a0 {
    T *object;

    Ref_089008a0() : object(0) {}
    Ref_089008a0(const Ref_089008a0 &other) : object(other.object) { retain(); }
    template <class Other>
    Ref_089008a0(const Ref_089008a0<Other> &other) : object(other.object) { retain(); }
    ~Ref_089008a0()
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

typedef Ref_089008a0<Node_089008a0> NodeRef_089008a0;
typedef Ref_089008a0<Leaf_089008a0> LeafRef_089008a0;
typedef Ref_089008a0<Pair_089008a0> PairRef_089008a0;

struct Range_089008a0 {
    int first, last;
};

struct Output_089008a0 {
    Ref_089008a0<Filter_089008a0> filter;
    Ref_089008a0<Voice_089008a0> voice;
};

struct Library_089008a0 {
    char unk_00[1872];
    char factory[260];
    int values[9];
};
extern Library_089008a0 *DAT_08bf7304;

extern "C" {
    void FUN_08a50fbc();
    int FUN_088f9e9c(void *factory, LeafRef_089008a0 *slot, int value, unsigned char flag);
    int FUN_088f9fa8(void *factory, PairRef_089008a0 *slot, NodeRef_089008a0 first, NodeRef_089008a0 second);
    void FUN_088fa28c(Output_089008a0 *, NodeRef_089008a0 node);
}

struct GraphBase_089008a0 {
    virtual ~GraphBase_089008a0();
    int unk_04;
    Range_089008a0 range;

    GraphBase_089008a0(int a, Range_089008a0 r) : unk_04(a), range(r) {}
};

/* A tree of nodes: nine leaves, combined pairwise into one root. */
struct Graph_089008a0 : GraphBase_089008a0 {
    int unk_10, unk_14;
    unsigned unk_18 : 8;
    LeafRef_089008a0 leaves[9];
    PairRef_089008a0 pairs[8];
    Output_089008a0 output;

    Graph_089008a0(int a, const Range_089008a0 &r);
    virtual ~Graph_089008a0();
};

Graph_089008a0::Graph_089008a0(int a, const Range_089008a0 &r)
    : GraphBase_089008a0(a, r), unk_10(0), unk_14(0), unk_18(0)
{
    FUN_08a50fbc();
    Library_089008a0 *library = DAT_08bf7304;
    void *factory = library->factory;
    const int *value = library->values;
    for (int i = 0; i < 9; ++i)
        FUN_088f9e9c(factory, &leaves[i], *value++, 1);
    FUN_088f9fa8(factory, &pairs[0], leaves[0], leaves[1]);
    FUN_088f9fa8(factory, &pairs[1], pairs[0], leaves[2]);
    FUN_088f9fa8(factory, &pairs[2], leaves[3], leaves[4]);
    FUN_088f9fa8(factory, &pairs[3], pairs[2], leaves[5]);
    FUN_088f9fa8(factory, &pairs[4], leaves[6], leaves[7]);
    FUN_088f9fa8(factory, &pairs[5], pairs[4], leaves[8]);
    FUN_088f9fa8(factory, &pairs[6], pairs[1], pairs[3]);
    FUN_088f9fa8(factory, &pairs[7], pairs[6], pairs[5]);
    FUN_088fa28c(&output, pairs[7]);
}
