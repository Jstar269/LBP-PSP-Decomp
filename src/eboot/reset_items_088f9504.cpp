/* LBPMATCH module=EBOOT.BIN start=0x088f9504 end=0x088f956c symbol=FUN_088f9504 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_0889cfac.cpp; exact match verified; names and types await human review. */
struct Item_088f9504 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setScale(float f);
};

extern "C" void FUN_088f9504(Item_088f9504 **items, unsigned count)
{
    for (unsigned i = 0; i < count; i++)
        items[i]->setScale(0.0f);
}
