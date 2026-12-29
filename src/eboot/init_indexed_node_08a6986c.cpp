/* LBPMATCH module=EBOOT.BIN start=0x08a6986c end=0x08a698c0 symbol=_ZN20IndexedNode_08a6986cC1EPvPK18IndexData_08a6986c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/indexed_node_08a6986c.h"

IndexedNode_08a6986c::IndexedNode_08a6986c(void *owner, const IndexData_08a6986c *source)
    : NodeSettings_08a603bc(owner, source, 1, 29), unk_250(0), unk_254(0)
{
    index = source->index;
}
