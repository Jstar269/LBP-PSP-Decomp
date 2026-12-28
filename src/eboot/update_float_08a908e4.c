/* LBPMATCH module=EBOOT.BIN start=0x08a908e4 end=0x08a90950 symbol=FUN_08a908e4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/field_update_08a7694c.c; exact match verified; names and types await human review. */
struct Child_08a908e4;
struct Parent_08a908e4;
struct ChildMethods_08a908e4 { int pad[9]; float *(*get)(struct Child_08a908e4 *); };
struct ParentMethods_08a908e4 { int pad[68]; void (*update)(struct Parent_08a908e4 *); };
struct Child_08a908e4 { struct ChildMethods_08a908e4 *vt; };
struct Parent_08a908e4 { struct ParentMethods_08a908e4 *vt; char pad[396]; struct Child_08a908e4 *child; };

void FUN_08a908e4(struct Parent_08a908e4 *obj, float value)
{
    if (obj->child) {
        *obj->child->vt->get(obj->child) = value;
        obj->vt->update(obj);
    }
}
