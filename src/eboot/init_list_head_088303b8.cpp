/* LBPMATCH module=EBOOT.BIN start=0x088303b8 end=0x088303d4 symbol=FUN_088303b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores its argument, links the list head at +4 to itself and clears two words; exact match verified; names and types await human review. */
struct Node_088303b8 {
    Node_088303b8 *prev;
    Node_088303b8 *next;
};
struct Obj_088303b8 {
    int f0;
    Node_088303b8 head;
    int fc;
    int f10;
};
extern "C" void FUN_088303b8(Obj_088303b8 *self, int value)
{
    Node_088303b8 *head = &self->head;
    self->f0 = value;
    head->prev = head;
    head->next = head;
    self->fc = 0;
    self->f10 = 0;
}
