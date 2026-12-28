/* LBPMATCH module=EBOOT.BIN start=0x0886b790 end=0x0886b7ac symbol=FUN_0886b790 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): stores 7, links the list head at +8 to itself and clears a word; exact match verified; names and types await human review. */
struct Node_0886b790 {
    Node_0886b790 *prev;
    Node_0886b790 *next;
};
struct Obj_0886b790 {
    int f0;
    int f4;
    Node_0886b790 head;
};
extern "C" void FUN_0886b790(Obj_0886b790 *self)
{
    Node_0886b790 *head = &self->head;
    self->f0 = 7;
    self->f4 = 0;
    head->prev = head;
    head->next = head;
}
