/* LBPMATCH module=EBOOT.BIN start=0x08a60f80 end=0x08a60ff4 symbol=_ZN12Obj_08a6109cC1EPvPK19ScalarData_08a60f80i lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/dual_node_08a60be8.h"
extern float DAT_08bdc3fc;

Obj_08a6109c::Obj_08a6109c(void *owner, const ScalarData_08a60f80 *source, int kind)
    : NodeSettings_08a603bc(owner, source, 1, kind),
      squared(DAT_08bdc3fc * DAT_08bdc3fc)
{
    value = source->value;
    unk_259 = 0;
    enabled = 0;
    unk_258 = 0;
}
