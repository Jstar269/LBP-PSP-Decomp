/* LBPMATCH module=EBOOT.BIN start=0x08a5fcdc end=0x08a5fd28 symbol=_ZThn588_N12Obj_08a5fce8D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a5fce8; exact match verified; names and types await human review. */
/* Obj_08a5fce8 derives from Base_08a364b0 (base-object destructor 0x08a364b0), itself derived from two polymorphic classes so the second vptr sits at +588. Its own vtable (0x08bc6aa0) has 83 primary slots (second vptr at _ZTV+348). The implicit destructor resets both vptrs, calls Base_08a364b0::~Base_08a364b0(), and tail-calls operator delete. The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
#include "lbp/two_vptr_bases.h"

struct Obj_08a5fce8 : Base_08a364b0 {
    virtual void v2();
};
void Obj_08a5fce8::v2()
{
}
