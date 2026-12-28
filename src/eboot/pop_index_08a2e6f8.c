/* LBPMATCH module=EBOOT.BIN start=0x08a2e6f8 end=0x08a2e71c symbol=FUN_08a2e6f8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct IndexFreeList_08a2e6f8 { char unk_00[4]; int *links; int head; };
int FUN_08a2e6f8(struct IndexFreeList_08a2e6f8 *list)
{
    int index = list->head;
    int *link = &list->links[index];
    list->head = *link;
    *link = -1;
    return index;
}
