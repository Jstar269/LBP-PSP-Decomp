/* LBPMATCH module=EBOOT.BIN start=0x08a39a9c end=0x08a39b2c symbol=_ZThn152_N12Obj_08a39aa8D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a39aa8; exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

extern "C" Global_08a50fbc *FUN_08a50fbc();
extern "C" void *FUN_08a52bb8(Global_08a50fbc *, void *);
extern "C" void FUN_08a8dc80(void *, void *);
struct Obj_08a39aa8 : Base_08a6fbac {
    virtual void v2();
    ~Obj_08a39aa8() {
        if (get_e4())
            FUN_08a8dc80(&FUN_08a50fbc()->sub_b7c, this);
    }
    char unk_9c[60];
    int m_d8;
    char unk_dc[8];
    void *m_e4;
    void *get_e4() { if (!m_e4) m_e4 = FUN_08a52bb8(FUN_08a50fbc(), &m_d8); return m_e4; }
};
void Obj_08a39aa8::v2()
{
}
