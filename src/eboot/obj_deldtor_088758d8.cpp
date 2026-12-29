/* LBPMATCH module=EBOOT.BIN start=0x088758d8 end=0x08875924 symbol=_ZN12Obj_088758d8D0Ev lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/root_0894a260.h"

extern "C" void FUN_08878bd0(void *);

struct Member_088758d8 {
    char unk_00[4];
    ~Member_088758d8() { FUN_08878bd0(this); }
};

struct Base_088758d8 : RootB_0894a260 {
    char unk_04[20];
    virtual ~Base_088758d8() {}
};

struct Obj_088758d8 : Base_088758d8 {
    Member_088758d8 member;
    virtual ~Obj_088758d8() {}
    virtual void key();
};

void Obj_088758d8::key()
{
}
