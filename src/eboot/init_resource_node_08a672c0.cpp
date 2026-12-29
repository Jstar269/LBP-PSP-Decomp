/* LBPMATCH module=EBOOT.BIN start=0x08a672c0 end=0x08a67320 symbol=_ZN21ResourceNode_08a672c0C1Ei lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"
#include "lbp/resource_slot.h"
extern "C" void FUN_08a66f98(void *, void *);

struct ResourceNode_08a672c0 : NodeSettings_08a603bc {
    explicit ResourceNode_08a672c0(int);
    virtual ~ResourceNode_08a672c0();
    unsigned char unk_24c;
    char pad_24d[15];
    SlotResource *slots[2];
    char pad_264[8];
    int unk_26c;
    char pad_270[16];
    char unk_280[208];
};

ResourceNode_08a672c0::ResourceNode_08a672c0(int k) : NodeSettings_08a603bc(k), unk_24c(0)
{
    SlotResource **slot = slots;
    for (int remaining = 2; remaining-- > 0; )
        *slot++ = 0;
    unk_26c = 0;
    FUN_08a66f98(unk_280, this);
}
