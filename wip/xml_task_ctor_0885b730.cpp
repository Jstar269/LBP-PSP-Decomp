/* LBPMATCH module=EBOOT.BIN start=0x0885b730 end=0x0885b7f0 symbol=_ZN12Obj_0885a454C1EPvP15InputB_0885b670i lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/xml_tasks_0885b670.h"

Obj_0885a454::Obj_0885a454(void *owner, InputB_0885b670 *input, int arg)
    : Base_088794c4(owner, FUN_0885b068, 3), first(0), second(input), argument(arg)
{
    task = new TaskB_0885b670(input, arg);
    unk_d0 = 0;
    unk_d4 = 0;
    unk_cc = 0;
}

// Near miss. The secondary vptr at +0x44 is four bytes high. The shared base gives 12 primary slots, retail needs 11.
// Tried the second input type and several store orders. The same layout issue affects both constructors.
// near miss from lane ad1229-p13 (unreviewed)
