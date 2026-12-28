/* LBPMATCH module=EBOOT.BIN start=0x08a59840 end=0x08a598c4 symbol=FUN_08a59840 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp2b), in the form that fits the notes of wip/FUN_08a59840_08a59840.c; not compared with the retail code yet; names and types await human review. */
struct Resource;
struct World;
extern "C" void FUN_088050b8(Resource *resource);  /* drops one reference */

struct ResourceRef {
    Resource *p;

    ResourceRef() : p(0) {}
    ~ResourceRef()
    {
        if (p)
            FUN_088050b8(p);
    }
    void reset()
    {
        Resource *old = p;
        p = 0;
        if (old)
            FUN_088050b8(old);
    }
};

extern "C" void FUN_08a1ef48(World *world, int id, ResourceRef *result);

struct Gadget_08a59840 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual World *world();  /* slot 25, +100 */

    char unk_004[0x114 - 4];
    ResourceRef resource;
    char unk_118[0x128 - 0x118];
    int id;
};

extern "C" void FUN_08a59840(Gadget_08a59840 *self)
{
    World *world = self->world();
    self->resource.reset();
    if (self->id != 0xffff && world) {
        ResourceRef found;
        FUN_08a1ef48(world, self->id, &found);
    }
}
// gcc404xs-O2 with a real C++ virtual call and a reference-holder class (reset() and a destructor for the local): the vptr goes to v1.
// At -Os every form loads the vptr and the slot into v0.
