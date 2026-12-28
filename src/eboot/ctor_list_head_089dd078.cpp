/* LBPMATCH module=EBOOT.BIN start=0x089dd078 end=0x089dd09c symbol=FUN_089dd078 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): sets the vtable pointer, links the list head at +12 to itself and clears two words; exact match verified; names and types await human review. */
extern char DAT_08bc1a80[];
struct Node_089dd078 {
    Node_089dd078 *prev;
    Node_089dd078 *next;
};
struct Obj_089dd078 {
    void *vptr;
    int f4;
    int f8;
    Node_089dd078 head;
};
extern "C" void FUN_089dd078(Obj_089dd078 *self)
{
    Node_089dd078 *head = &self->head;
    self->vptr = DAT_08bc1a80;
    self->f4 = 0;
    self->f8 = 0;
    head->prev = head;
    head->next = head;
}
