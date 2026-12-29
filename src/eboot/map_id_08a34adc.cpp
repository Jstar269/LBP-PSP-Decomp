/* LBPMATCH module=EBOOT.BIN start=0x08a34adc end=0x08a34b44 symbol=FUN_08a34adc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct IdNode_08a34adc : RbNode {
    unsigned int key;       /* +0x10 */
    unsigned int value;     /* +0x14 */
};

extern "C" RbNode *FUN_08a34a70(RbTree *tree, const unsigned int *key);    /* std::map::find */

/* Replaces an id by the one the table gives for it, or by 0. */
extern "C" void FUN_08a34adc(unsigned int *id, RbTree *table)
{
    unsigned int key = *id;
    RbNode *end = &table->header;
    RbNode *found = FUN_08a34a70(table, &key);
    if (found != end)
        *id = static_cast<IdNode_08a34adc *>(found)->value;
    else
        *id = 0;
}
