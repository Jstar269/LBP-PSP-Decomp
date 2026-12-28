/* LBPMATCH module=EBOOT.BIN start=0x0889d024 end=0x0889d08c symbol=FUN_0889d024 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0889cfac.cpp; exact match verified; names and types await human review. */
struct Item_0889d024 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void go();
};

struct Obj_0889d024 {
    int hdr;
    Item_0889d024 *items[50];
    int count;
};

extern "C" void FUN_0889d024(Obj_0889d024 *o)
{
    for (int i = 0; i < o->count; i++)
        o->items[i]->go();
}
