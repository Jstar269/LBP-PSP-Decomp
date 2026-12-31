/* LBPMATCH module=EBOOT.BIN start=0x08a9f3fc end=0x08a9f440 symbol=FUN_08a9f3fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; reviewed in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rbnode.h"
#include "lbp/std_vector.h"
#include "lbp/rd3a_uintmap.h"

struct Pad_089ea97c;
struct PadEntry_08a9f3fc {
    const unsigned key;
    Pad_089ea97c *pad;
};

struct PadNode_08a9f3fc : RbNode {
    PadEntry_08a9f3fc entry;
};

extern "C" PadNode_08a9f3fc *FUN_08a9f3fc(UIntMap *, const PadEntry_08a9f3fc &entry)
{
    PadNode_08a9f3fc *node = static_cast<PadNode_08a9f3fc *>(::operator new(sizeof(PadNode_08a9f3fc)));
    new (&node->entry) PadEntry_08a9f3fc(entry);
    return node;
}
