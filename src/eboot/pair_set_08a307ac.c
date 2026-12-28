/* LBPMATCH module=EBOOT.BIN start=0x08a307ac end=0x08a307f8 symbol=FUN_08a307ac lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/func_08a30738.c; exact match verified; names and types await human review. */
typedef struct Child_08a307ac Child_08a307ac;
struct Child_08a307ac {
    void (**vt)(Child_08a307ac *, float);
};
struct Obj_08a307ac {
    int pad[3];
    Child_08a307ac *first;
    Child_08a307ac *second;
};

void FUN_08a307ac(struct Obj_08a307ac *p, float x)
{
    Child_08a307ac *a = p->first;
    a->vt[6](a, x);
    a = p->second;
    a->vt[6](a, x);
}
