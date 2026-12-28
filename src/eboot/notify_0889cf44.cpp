/* LBPMATCH module=EBOOT.BIN start=0x0889cf44 end=0x0889cfac symbol=FUN_0889cf44 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0889cfac.cpp; exact match verified; names and types await human review. */
struct Item_0889cf44 {
    virtual void v0();
    virtual void v1();
    virtual void go();
};

struct Obj_0889cf44 {
    int hdr;
    Item_0889cf44 *items[50];
    int count;
};

extern "C" void FUN_0889cf44(Obj_0889cf44 *o)
{
    for (int i = 0; i < o->count; i++)
        o->items[i]->go();
}
