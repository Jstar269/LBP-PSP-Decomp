/* LBPMATCH module=EBOOT.BIN start=0x08a62340 end=0x08a62380 symbol=_ZN17ListNode_08a62340C1Ei lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"
#include "lbp/rd3b_list.h"

struct ListNode_08a62340 : NodeWithPart_08a603bc {
    explicit ListNode_08a62340(int);
    virtual ~ListNode_08a62340();
    struct Head : ListLink {
        Head() { next = this; prev = this; }
    } head;
};

ListNode_08a62340::ListNode_08a62340(int k) : NodeWithPart_08a603bc(k)
{
}
