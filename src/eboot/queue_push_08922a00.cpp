/* LBPMATCH module=EBOOT.BIN start=0x08922a00 end=0x08922af0 symbol=FUN_08922a00 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"
#include "lbp/locked_tree_heap.h"

inline void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
typedef Dialog_08922ed8<MessageRequest_08922ed8> MessageDialog;
typedef DialogRef_08922ed8<MessageRequest_08922ed8> MessageRequestRef;
typedef DialogNode_08922ed8<MessageRequest_08922ed8> MessageRequestNode;
extern MessageDialog *DAT_08bedb20;
extern "C" void *FUN_08adbb84(SysHeap *, unsigned);
extern "C" void FUN_08b88fac(ListLink *node, ListLink *before);

inline void insertRequest(ListLink *before, const MessageRequestRef &request)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    MessageRequestNode *node = static_cast<MessageRequestNode *>(FUN_08adbb84(heap, sizeof(MessageRequestNode)));
    FUN_08ad2810(heap->lock);
    new (&node->item) MessageRequestRef(request);
    FUN_08b88fac(node, before);
}

/* Adds a request to the ones that wait for the message box, at the end or in front of the first. */
extern "C" bool FUN_08922a00(const MessageRequestRef &request, bool at_end)
{
    MessageDialog *dialog = DAT_08bedb20;
    FUN_08ad3088(&dialog->lock);
    if (at_end)
        insertRequest(&dialog->waiting.head, request);
    else
        insertRequest(dialog->waiting.head.next, request);
    FUN_08ad2810(&dialog->lock);
    return true;
}
