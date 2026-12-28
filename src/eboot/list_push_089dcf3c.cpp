/* LBPMATCH module=EBOOT.BIN start=0x089dcf3c end=0x089dcfac symbol=FUN_089dcf3c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct Pair_089dcf3c { void *first; void *second; Pair_089dcf3c(void *a, void *b) : first(a), second(b) {} };
struct Node_089dcf3c { Node_089dcf3c *next; Node_089dcf3c *prev; Pair_089dcf3c value; };
extern "C" Node_089dcf3c *FUN_08adbb84(void *heap, unsigned size);
extern "C" void FUN_08b88fac(void *node, void *pos);
extern "C" void FUN_089dd2b4(void *, void *);
extern void *DAT_08be84a0;
inline void *operator new(__SIZE_TYPE__, void *p) throw() { return p; }
struct Obj_089dcf3c { char unk_00[12]; char list[1]; };
extern "C" void FUN_089dcf3c(Obj_089dcf3c *self, void *a, void *b)
{
    Pair_089dcf3c value(a, b);
    Node_089dcf3c *node = FUN_08adbb84(DAT_08be84a0, sizeof(Node_089dcf3c));
    new (&node->value) Pair_089dcf3c(value);
    FUN_08b88fac(node, self->list);
    FUN_089dd2b4(b, self);
}
