/* LBPMATCH module=EBOOT.BIN start=0x0899aff4 end=0x0899b070 symbol=FUN_0899aff4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_08a9bff8(void *);
extern "C" void FUN_08adbc24(void *heap, void *p, unsigned size);
extern "C" void FUN_0897489c(void *);
extern "C" char DAT_08bc0250[];
extern void *DAT_08be84a0;
struct Node_0899aff4 { Node_0899aff4 *next; Node_0899aff4 *prev; char value[24]; };
struct List_0899aff4 {
    Node_0899aff4 *next; Node_0899aff4 *prev;
    ~List_0899aff4() {
        Node_0899aff4 *n = next;
        while (n != (Node_0899aff4 *)this) {
            Node_0899aff4 *cur = n;
            n = n->next;
            FUN_08a9bff8(cur->value);
            FUN_08adbc24(DAT_08be84a0, cur, sizeof(Node_0899aff4));
        }
    }
};
struct Obj_0899aff4 { void *vtable; char unk_04[24]; List_0899aff4 list; };
extern "C" void FUN_0899aff4(Obj_0899aff4 *self)
{
    self->vtable = DAT_08bc0250;
    self->list.~List_0899aff4();
    FUN_0897489c(self);
}
