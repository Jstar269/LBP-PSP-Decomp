/* LBPMATCH module=EBOOT.BIN start=0x08a8fd3c end=0x08a8fd88 symbol=_ZThn152_N12Obj_08a8fd48D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a8fd48; exact match verified; names and types await human review. */
/* Obj_08a8fd48 derives from Base_08a6fbac (base-object destructor 0x08a6fbac), itself derived from two polymorphic classes so the second vptr sits at +152. Its own vtable (0x08bc9c90) has 71 primary slots (second vptr at _ZTV+300). The implicit destructor resets both vptrs, calls Base_08a6fbac::~Base_08a6fbac(), and tail-calls operator delete. The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
#include "lbp/two_vptr_bases.h"

struct Obj_08a8fd48 : Base_08a6fbac {
    virtual void v2();
};
void Obj_08a8fd48::v2()
{
}
