/* LBPMATCH module=EBOOT.BIN start=0x088c0258 end=0x088c03bc symbol=FUN_088c0258 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/assign_resources_08a4ab9c.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/service_status_flags.h"
struct Display_088c0258 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void update();
    unsigned flags;
};
struct Owner_088c0258 {
    char data[20];
    ResourceSlot resource;
    unsigned member[6];
    Display_088c0258 *display;
};
extern char DAT_08bb388c[], DAT_08bb38b8[];
extern void *DAT_08bef3f0;
extern "C" void FUN_08baa764(int, int, int);
extern "C" void FUN_08a2d090(int);
extern "C" void FUN_0891d6dc(void *);
extern "C" void FUN_088bf888(Owner_088c0258 *);
extern "C" void *FUN_08914a7c();
extern "C" void *FUN_089153d0(void *, const char *);
extern "C" void FUN_0883c3b4(void *);
extern "C" void FUN_088c0258(Owner_088c0258 *owner)
{
    FUN_08baa764(333, 333, 166);
    FUN_08a2d090(8);
    owner->resource = FUN_08aaab30(DAT_08be84a8, DAT_08bb388c);
    FUN_0891d6dc(owner->resource.ptr->payload);
    FUN_088bf888(owner);
    Display_088c0258 *display = owner->display;
    display->flags |= 0x200;
    display->update();
    DAT_08bef3f0 = FUN_089153d0(FUN_08914a7c(), DAT_08bb38b8);
    for (unsigned i = 0; i < 2; ++i)
        DAT_08bedb1c->reset(i);
    FUN_0883c3b4(owner->member);
}
