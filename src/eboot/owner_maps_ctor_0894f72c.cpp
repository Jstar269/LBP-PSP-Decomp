/* LBPMATCH module=EBOOT.BIN start=0x0894f72c end=0x0894f7b4 symbol=_ZN14Owner_0894f944C1Ev lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/map_owner_0894f7c0.h"
extern "C" void *memset(void *, int, unsigned);

inline RefMap_088bcb3c::RefMap_088bcb3c()
{
    memset(&tree.header, 0, sizeof(tree.header));
    tree.count = 0;
    tree.header.color = 0;
    tree.header.parent = 0;
    tree.header.left = &tree.header;
    tree.header.right = &tree.header;
}

Owner_0894f944::Owner_0894f944() {}
