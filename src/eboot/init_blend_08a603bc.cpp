/* LBPMATCH module=EBOOT.BIN start=0x08a603bc end=0x08a60408 symbol=_ZN18BlendNode_08a603bcC1EPvPKvi lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"

struct BlendBase_08a603bc : NodeSettings_08a603bc {
    BlendBase_08a603bc(void *, const void *, int);
};

struct BlendNode_08a603bc : BlendBase_08a603bc {
    BlendNode_08a603bc(void *, const void *, int);
    virtual ~BlendNode_08a603bc();
    unsigned char unk_24c;
    float unk_250;
    float unk_254;
};

BlendNode_08a603bc::BlendNode_08a603bc(void *owner, const void *data, int kind)
    : BlendBase_08a603bc(owner, data, kind), unk_24c(0), unk_250(0.4f), unk_254(0.4f)
{
    unk_36 = 1;
}
