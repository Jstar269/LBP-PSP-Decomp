/* LBPMATCH module=EBOOT.BIN start=0x08a1adbc end=0x08a1ae2c symbol=_ZThn12_N12Obj_08a1adc8D1Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the complete-object destructor (D1) of Obj_08a1adc8; exact match verified; names and types await human review. */
/* Obj_08a1adc8 derives from two polymorphic classes with inline destructors (PA_08bab530, vtable 0x08bab528; PB_08bc3820, vtable 0x08bc3818), so the second vptr sits at +12. Its own vtable (0x08bc3748) has 17 primary slots (second vptr at _ZTV+84). The inline destructor frees the array at +32 with delete[]. The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
#include "lbp/two_vptr_bases.h"

void Obj_08a1adc8::a1()
{
}
