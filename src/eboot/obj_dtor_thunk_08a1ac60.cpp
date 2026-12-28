/* LBPMATCH module=EBOOT.BIN start=0x08a1ac60 end=0x08a1ac88 symbol=_ZThn12_N12Obj_08a1ac6cD1Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the complete-object destructor (D1) of Obj_08a1ac6c; exact match verified; names and types await human review. */
/* Obj_08a1ac6c derives from two polymorphic classes with inline destructors (PA_08bab530, vtable 0x08bab528; PB_08bc3820, vtable 0x08bc3818), so the second vptr sits at +12 and the destructor is reached through a this-adjusting thunk. The implicit destructor resets both vptrs (the class's own vptr stores are dead). The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
#include "lbp/two_vptr_bases.h"

void Obj_08a1ac6c::a1()
{
}
