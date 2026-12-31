/* LBPMATCH module=EBOOT.BIN start=0x08a76ac0 end=0x08a76b00 symbol=FUN_08a76ac0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/linked_values_08a765fc.h"

extern "C" void FUN_08a76ac0(ValueOwner_08a765fc *self, unsigned char value)
{
    ValueLink_08a76820 *link = self->link;
    if (link)
        link->ops->getInfo(link)->unk_14 = value;
}
