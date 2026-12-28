/* LBPMATCH module=EBOOT.BIN start=0x089e14c0 end=0x089e1548 symbol=FUN_089e14c0 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/obj_ctor_089e13a4.c; exact match verified; names and types await human review. */
struct Parent_089e14c0 { int pad0; unsigned flags; struct Obj_089e14c0 *child; };
struct Obj_089e14c0 {
    const void *vt;
    unsigned flags;
    int pad8[4];
    struct Parent_089e14c0 *parent;
    int f28;
    int f32;
    int f36;
    int f40;
    int f44;
};
extern char DAT_08bc1c40[];
extern void FUN_0896b21c(struct Obj_089e14c0 *o);
extern void FUN_089e1168(struct Obj_089e14c0 *o);

void FUN_089e14c0(struct Obj_089e14c0 *o, struct Parent_089e14c0 *p, int b)
{
    FUN_0896b21c(o);
    o->f36 = -1;
    o->f40 = -1;
    o->flags |= 0x3002;
    o->f44 = -1;
    o->vt = DAT_08bc1c40;
    {
        unsigned f = o->flags | (p->flags & 2);
        o->f28 = b;
        o->flags = f;
    }
    o->parent = p;
    p->child = o;
    o->f32 = 0;
    FUN_089e1168(o);
}
