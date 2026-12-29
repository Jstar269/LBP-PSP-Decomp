/* LBPMATCH module=EBOOT.BIN start=0x088ae89c end=0x088ae960 symbol=FUN_088ae89c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the first index is read through the node, the others through a reference to the same set. */
#include "lbp/index_list_088ae7c0.h"

extern "C" void FUN_088ae89c(ListLink *list, unsigned short from, unsigned short to)
{
    ListLink *node = list->next;
    while (node != list) {
        IndexNode_088ae7c0<3> *triangle = static_cast<IndexNode_088ae7c0<3> *>(node);
        IndexSet_088ae7c0<3> &index = triangle->index;
        index.replace(from, to);
        if (triangle->index.at[0] == index.at[1] || index.at[1] == index.at[2] ||
            index.at[2] == triangle->index.at[0]) {
            ListLink *next = node->next;
            FUN_08b88fc8(node);
            FUN_08adbc24(DAT_08be84a0, node, sizeof(IndexNode_088ae7c0<3>));
            node = next;
        } else {
            node = node->next;
        }
    }
}
