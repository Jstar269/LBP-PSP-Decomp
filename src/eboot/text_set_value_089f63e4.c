/* LBPMATCH module=EBOOT.BIN start=0x089f63e4 end=0x089f646c symbol=FUN_089f63e4 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
float floorf(float x);
struct Scratch { int words[8]; };
struct ValueText { char pad[20]; char dirty; float value; char pad28[4]; float tens; int owner; };
void FUN_08a9d390(struct Scratch *s);
void _ZN12Mem_08a9bff8D1Ev(struct Scratch *s);

void FUN_089f63e4(struct ValueText *t, int owner, int value)
{
    struct Scratch s;
    FUN_08a9d390(&s);
    _ZN12Mem_08a9bff8D1Ev(&s);
    t->value = value;
    t->owner = owner;
    t->dirty = 1;
    t->tens = floorf(t->value * 0.1f);
    if (t->tens < 2.0f)
        t->tens = 2.0f;
}
