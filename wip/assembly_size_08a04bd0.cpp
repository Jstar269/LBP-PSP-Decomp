/* LBPMATCH module=EBOOT.BIN start=0x08a04bd0 end=0x08a04d60 symbol=FUN_08a04bd0 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_vector_08a04bd0.h"

struct Assembly_08a04bd0;
struct Side_08a04bd0 { int unk_00; Assembly_08a04bd0 *assembly; };
struct Joint_08a04bd0 {
    virtual void slots0();
    virtual void slots1();
    virtual void slots2();
    virtual void slots3();
    virtual void slots4();
    virtual void slots5();
    virtual void slots6();
    virtual void slots7();
    virtual void slots8();
    virtual void slots9();
    virtual void slots10();
    virtual void slots11();
    virtual void slots12();
    virtual void slots13();
    virtual void slots14();
    virtual void slots15();
    virtual void slots16();
    virtual void slots17();
    virtual void slots18();
    virtual void slots19();
    virtual void slots20();
    virtual void slots21();
    virtual void slots22();
    virtual void slots23();
    virtual void slots24();
    virtual void slots25();
    virtual void slots26();
    virtual void slots27();
    virtual void slots28();
    virtual void slots29();
    virtual bool limited();
    Side_08a04bd0 *a, *b;
};
struct Costume_08a04bd0 { char unk_00[76]; int cost; };
struct Wearer_08a04bd0 {
    virtual void slots0();
    virtual void slots1();
    virtual void slots2();
    virtual void slots3();
    virtual void slots4();
    virtual void slots5();
    virtual void slots6();
    virtual void slots7();
    virtual void slots8();
    virtual void slots9();
    virtual void slots10();
    virtual void slots11();
    virtual void slots12();
    virtual void slots13();
    virtual void slots14();
    virtual void slots15();
    virtual void slots16();
    virtual void slots17();
    virtual void slots18();
    virtual void slots19();
    virtual void slots20();
    virtual void slots21();
    virtual void slots22();
    virtual Costume_08a04bd0 *costume();
};
struct Thing_08a04bd0 { char unk_00[152]; Wearer_08a04bd0 *wearer; char unk_9c[24]; unsigned flags; };
struct Assembly_08a04bd0 {
    char unk_00[64];
    Thing_08a04bd0 *source;
    char unk_44[8];
    int base;
    char unk_50[72];
    Thing_08a04bd0 *thing;
    int unk_9c;
    JointVector<Joint_08a04bd0> joints;
    char unk_ac[16];
    unsigned flags;
    int unk_c0;
    int total;
};
extern "C" int FUN_08a04bd0(Assembly_08a04bd0 *, int, bool *);

inline int totalOf(Assembly_08a04bd0 *assembly, bool *limited)
{
    if (assembly->flags & 0x20)
        return assembly->total;
    return FUN_08a04bd0(assembly, 0, limited);
}

/* Adds up the parts that hang together through joints; a visited assembly keeps its total. */
extern "C" int FUN_08a04bd0(Assembly_08a04bd0 *assembly, int start, bool *limited)
{
    assembly->flags |= 0x20;
    int total = assembly->base + start + (assembly->source->flags & 1);
    for (JointVector<Joint_08a04bd0>::Iterator it = assembly->joints.begin(); it != assembly->joints.end(); ++it) {
        Joint_08a04bd0 *joint = *it;
        *limited |= joint->limited();
        Assembly_08a04bd0 *a = joint->a->assembly;
        Assembly_08a04bd0 *b = joint->b->assembly;
        if (a && b) {
            total += totalOf(a, limited);
            total += totalOf(b, limited);
        } else {
            ++total;
        }
    }
    if (assembly->thing->wearer)
        total += assembly->thing->wearer->costume()->cost;
    assembly->total = total;
    return total;
}
// NEAR: the recursion is the fall-through path in retail, and the joint pointer is a copy of the iterator there.
// Ruled out: raw pointers and iterators, three forms of the test in totalOf, `continue`, one sum of three terms.
// near miss from lane ad1227-m18 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 81 words differed in the lane
