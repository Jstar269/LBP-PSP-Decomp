/* LBPMATCH module=EBOOT.BIN start=0x08a0b4bc end=0x08a0b558 symbol=FUN_08a0b4bc lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Mass { char pad[20]; float inverse; float mass; char pad28[208]; float saved; };
struct Pair { int unk0; struct Mass *a, *b; };

void FUN_08a0b4bc(struct Pair *p)
{
    struct Mass *a = p->a, *b = p->b;
    a->mass = a->saved;
    b->mass = b->saved;
    if (a->mass > 0.0f)
        a->inverse = 1.0f / a->mass;
    else
        a->inverse = 3.40282347e+38f;
    if (b->mass > 0.0f)
        b->inverse = 1.0f / b->mass;
    else
        b->inverse = 3.40282347e+38f;
}
