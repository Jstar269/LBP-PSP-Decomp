/* LBPMATCH module=EBOOT.BIN start=0x089015bc end=0x08901c08 symbol=_ZN14Graph_089015bcC1EiRK14Range_089015bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/node_graph_089008a0.cpp; exact match verified; names and types await human review. */
struct Node_089015bc {
    virtual void slot0();
    virtual void slot1();
    virtual void release();
    int refs;
};
struct Leaf_089015bc : Node_089015bc {};
struct Pair_089015bc : Node_089015bc {};
struct Filter_089015bc : Node_089015bc {};
struct Voice_089015bc : Node_089015bc {};

template <class T>
struct Ref_089015bc {
    T *object;

    Ref_089015bc() : object(0) {}
    Ref_089015bc(const Ref_089015bc &other) : object(other.object) { retain(); }
    template <class Other>
    Ref_089015bc(const Ref_089015bc<Other> &other) : object(other.object) { retain(); }
    ~Ref_089015bc()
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

typedef Ref_089015bc<Node_089015bc> NodeRef_089015bc;
typedef Ref_089015bc<Leaf_089015bc> LeafRef_089015bc;
typedef Ref_089015bc<Pair_089015bc> PairRef_089015bc;

struct Range_089015bc {
    int first, last;
};

struct Output_089015bc {
    Ref_089015bc<Filter_089015bc> filter;
    Ref_089015bc<Voice_089015bc> voice;
};

struct Library_089015bc {
    char unk_00[1872];
    char factory[212];
    int values[9];
};
extern Library_089015bc *DAT_08bf7304;

extern "C" {
    void FUN_08a50fbc();
    int FUN_088f9e9c(void *factory, LeafRef_089015bc *slot, int value, unsigned char flag);
    int FUN_088f9fa8(void *factory, PairRef_089015bc *slot, NodeRef_089015bc first, NodeRef_089015bc second);
    void FUN_088fa28c(Output_089015bc *, NodeRef_089015bc node);
}

struct GraphBase_089015bc {
    virtual ~GraphBase_089015bc();
    int unk_04;
    Range_089015bc range;

    GraphBase_089015bc(int a, Range_089015bc r) : unk_04(a), range(r) {}
};

/* A tree of nodes: nine leaves, combined pairwise into one root. */
struct Graph_089015bc : GraphBase_089015bc {
    int unk_10, unk_14;
    unsigned unk_18 : 8;
    LeafRef_089015bc leaves[9];
    PairRef_089015bc pairs[8];
    Output_089015bc output;

    Graph_089015bc(int a, const Range_089015bc &r);
    virtual ~Graph_089015bc();
};

Graph_089015bc::Graph_089015bc(int a, const Range_089015bc &r)
    : GraphBase_089015bc(a, r), unk_10(0), unk_14(0), unk_18(0)
{
    FUN_08a50fbc();
    Library_089015bc *library = DAT_08bf7304;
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
