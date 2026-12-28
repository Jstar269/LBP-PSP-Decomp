/* LBPMATCH module=EBOOT.BIN start=0x0896a7fc end=0x0896a86c symbol=FUN_0896a7fc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/virtual_pair_0896a778.cpp; exact match verified; names and types await human review. */
struct Obj_0896a7fc {
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
    virtual void f();
    virtual void g();
    virtual void h();
    virtual void run();
    int flags;
};

struct Parent_0896a7fc {
    char pad[24];
    Obj_0896a7fc *a;
    Obj_0896a7fc *b;
};

extern "C" void FUN_0896a7fc(Parent_0896a7fc *p)
{
    if (p->a->flags & 4)
        p->a->run();
    if (p->b->flags & 4)
        p->b->run();
}
