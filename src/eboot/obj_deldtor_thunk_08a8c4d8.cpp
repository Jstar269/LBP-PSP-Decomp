/* LBPMATCH module=EBOOT.BIN start=0x08a8c4d8 end=0x08a8c574 symbol=_ZThn588_N12Obj_08a8c4e4D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a8c4e4; exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

extern "C" void FUN_08a322a4(void *, int);
struct Mem_08a9bff8 {
    char data[32];
    ~Mem_08a9bff8();
};
struct Obj_08a8c4e4 : Base_08a364b0 {
    virtual void v2();
    ~Obj_08a8c4e4() {
        if (m_2f4)
            FUN_08a322a4(this, m_2f4);
    }
    char unk_250[164];
    int m_2f4;
    char unk_2f8[8];
    Mem_08a9bff8 m_300;
    Ref_088050b8 m_320;
    Ref_088050b8 m_324;
};
void Obj_08a8c4e4::v2()
{
}
