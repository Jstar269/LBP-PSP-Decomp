/* LBPMATCH module=EBOOT.BIN start=0x08a1d41c end=0x08a1d450 symbol=FUN_08a1d41c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5), in the form that fits the notes of wip/near_08a1d41c.c; not compared with the retail code yet; names and types await human review. */
struct Value4 {
    unsigned value;

    Value4 &operator=(const Value4 &other)
    {
        value = other.value;
        return *this;
    }
};

struct Elem {
    char pad[0x18];
    Value4 f18;
    Value4 f1c;
    char pad2[0x4];
};

struct Obj {
    char pad[0xc];
    Elem *elems;
    char pad2[0xc];
    int count;
};

extern "C" void FUN_08a1d41c(Obj *param_1, int param_2, const Value4 &param_3)
{
    if (param_1->count > param_2)
        param_1->elems[param_2].f18 = param_3;
}
// The base-first addu needs the store to go through a reference to the field: here the inline operator= of a 4-byte value class
// (a plain "unsigned &" to the field gives the same code). A direct member store builds the address late, offset first.
