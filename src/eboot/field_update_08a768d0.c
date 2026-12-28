/* LBPMATCH module=EBOOT.BIN start=0x08a768d0 end=0x08a7694c symbol=FUN_08a768d0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/field_update_08a7694c.c; exact match verified; names and types await human review. */
typedef struct Obj_08a768d0 Obj_08a768d0;
typedef struct Child_08a768d0 Child_08a768d0;
struct Child_08a768d0 {
    void *(**vt)(Child_08a768d0 *);
};
struct Obj_08a768d0 {
    void (**vt)(Obj_08a768d0 *);
    char pad[396];
    Child_08a768d0 *child;
};

void FUN_08a768d0(Obj_08a768d0 *p, float f)
{
    if (p->child) {
        float *v = p->child->vt[9](p->child);
        v[0] = f;
        p->vt[67](p);
        p->vt[68](p);
    }
}
