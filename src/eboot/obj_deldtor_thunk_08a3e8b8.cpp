/* LBPMATCH module=EBOOT.BIN start=0x08a3e8b8 end=0x08a3e94c symbol=_ZThn588_N12Obj_08a3e8c4D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a3e8c4; exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

extern "C" Global_08a50fbc *FUN_08a50fbc();
extern "C" void FUN_08a3fa40(void *, void *);
struct PB_08bc4d50 {
    virtual ~PB_08bc4d50() {}
    virtual void w2();
};
struct Obj_08a3e8c4 : PA_08a6ae78, PB_08bc4d50 {
    virtual void v2();
    ~Obj_08a3e8c4() {
        FUN_08a3fa40(&FUN_08a50fbc()->sub_c20, (PB_08bc4d50 *)this);
    }
    char unk_250[24];
    Ref_088050b8 m_268;
    Ref_088050b8 m_26c;
};
void Obj_08a3e8c4::v2()
{
}
