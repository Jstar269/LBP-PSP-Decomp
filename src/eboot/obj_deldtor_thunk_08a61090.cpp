/* LBPMATCH module=EBOOT.BIN start=0x08a61090 end=0x08a6113c symbol=_ZThn588_N12Obj_08a6109cD0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a6109c; exact match verified; names and types await human review. */
#include "lbp/two_vptr_bases.h"

struct Mgr_08bf7304 {
    char unk_0[896];
    int sub_380;
};
extern "C" Mgr_08bf7304 *DAT_08bf7304;
extern "C" void *FUN_08a50fbc();
extern "C" void FUN_08911e0c(void *);
struct PB_08bc6ec8 {
    virtual ~PB_08bc6ec8() {}
    virtual void w2();
};
struct Obj_08a6109c : PA_08a6ae78, PB_08bc6ec8 {
    virtual void v2();
    ~Obj_08a6109c() {
        if (m_258 == 1) {
            FUN_08a50fbc();
            FUN_08911e0c(&DAT_08bf7304->sub_380);
            m_258 = 0;
        }
    }
    char unk_250[8];
    unsigned char m_258;
};
void Obj_08a6109c::v2()
{
}
