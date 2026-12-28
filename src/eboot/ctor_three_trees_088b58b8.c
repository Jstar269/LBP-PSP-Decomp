/* LBPMATCH module=EBOOT.BIN start=0x088b58b8 end=0x088b5904 symbol=FUN_088b58b8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
typedef struct NodeBase NodeBase;
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
typedef struct Tree { uint compare; NodeBase header; uint count; } Tree;
typedef struct Object {
    void *vtable;
    unsigned char pad_04[16];
    Tree tree_14;
    Tree tree_2c;
    Tree tree_44;
} Object;
extern char DAT_08bb3348[];
extern void FUN_088b2dd0(Object *, int, int);
extern void FUN_088b5868(Tree *);

void FUN_088b58b8(Object *self)
{
    FUN_088b2dd0(self, 3, 1);
    self->vtable = DAT_08bb3348;
    FUN_088b5868(&self->tree_14);
    FUN_088b5868(&self->tree_2c);
    FUN_088b5868(&self->tree_44);
}
