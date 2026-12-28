/* LBPMATCH module=EBOOT.BIN start=0x08973468 end=0x089736e4 symbol=FUN_08973468 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/refptr_get_0893ddec.cpp; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct ResourceRef_08973468 {
    SlotResource *ptr;
    ResourceRef_08973468(SlotResource *p = 0) {
        if (p) p->retain();
        ptr = p;
    }
    ResourceRef_08973468 &operator=(const ResourceRef_08973468 &other) {
        if (other.ptr) other.ptr->retain();
        SlotResource *old = ptr;
        ptr = other.ptr;
        if (old) FUN_088050b8(old);
        return *this;
    }
    ~ResourceRef_08973468() { if (ptr) FUN_088050b8(ptr); }
};

struct Owner_08973468 { char unk_00[804]; ResourceRef_08973468 resource; };
struct Key_08973468 { unsigned data[8]; };
extern Owner_08973468 *DAT_08be8600;
extern const char *DAT_08bdb908, *DAT_08bdb904, *DAT_08bdb900;
extern "C" void FUN_08a9c014(Key_08973468 *);
extern "C" void FUN_08a9bff8(Key_08973468 *);
extern "C" void FUN_089e6968(int, Key_08973468 *);
extern "C" void FUN_08946ce8(Key_08973468 *);
extern "C" SlotResource *FUN_08aaaa80(void *, Key_08973468 *);
extern "C" void FUN_089e533c(Owner_08973468 *, int, const ResourceRef_08973468 &);
extern "C" void FUN_089e6a00(Owner_08973468 *, int, const ResourceRef_08973468 &);
extern "C" void FUN_089e774c(Owner_08973468 *);

extern "C" void FUN_08973468()
{
    Owner_08973468 *owner = DAT_08be8600;
    Key_08973468 key;
    FUN_08a9c014(&key);
    FUN_089e6968(0, &key);
    FUN_08946ce8(&key);
    FUN_089e533c(owner, 0, ResourceRef_08973468(FUN_08aaaa80(DAT_08be84a8, &key)));
    FUN_089e6968(1, &key);
    FUN_08946ce8(&key);
    FUN_089e533c(owner, 1, ResourceRef_08973468(FUN_08aaaa80(DAT_08be84a8, &key)));
    FUN_089e6a00(owner, 0, ResourceRef_08973468(FUN_08aaab30(DAT_08be84a8, DAT_08bdb908)));
    FUN_089e6a00(owner, 1, ResourceRef_08973468(FUN_08aaab30(DAT_08be84a8, DAT_08bdb904)));
    owner->resource = ResourceRef_08973468(FUN_08aaab30(DAT_08be84a8, DAT_08bdb900));
    FUN_089e774c(owner);
    FUN_08a9bff8(&key);
}
