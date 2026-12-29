/* LBPMATCH module=EBOOT.BIN start=0x089f83b8 end=0x089f844c symbol=FUN_089f83b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/rd3b_list.h"

struct Entry_089f83b8 {
    int unk_00;
    int id;
};
struct Start_089f83b8 {
    char unk_00[8];
    Entry_089f83b8 *entry;
};
struct IdNode_089f83b8 : ListLink {
    int id;
};
extern "C" int DAT_08bf3a10;
extern "C" ListLink DAT_08bf3850; /* std::list<int> on the system heap */
extern "C" void FUN_08b88fac(ListLink *node, ListLink *before);
extern "C" int sceKernelGetThreadId(void);
extern "C" int sceKernelReleaseWaitThread(int id);

extern "C" void FUN_089f83b8(Start_089f83b8 *start)
{
    int id = start->entry->id;
    DAT_08bf3a10 = id;
    IdNode_089f83b8 *node = static_cast<IdNode_089f83b8 *>(SystemNodes::allocate(sizeof(IdNode_089f83b8)));
    new (&node->id) int(id);
    FUN_08b88fac(node, &DAT_08bf3850);
    sceKernelReleaseWaitThread(sceKernelGetThreadId());
}
