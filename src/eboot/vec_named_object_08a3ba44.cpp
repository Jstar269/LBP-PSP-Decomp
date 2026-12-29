/* LBPMATCH module=EBOOT.BIN start=0x08a3ba44 end=0x08a3bb5c symbol=FUN_08a3ba44 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/path_hash.h"

struct Object_08a3ba44 {
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13();
    virtual void v14(V4, int);
    virtual void v15(), v16(), v17(), v18(), v19(), v20(), v21(), v22(), v23(), v24();
    virtual void v25(), v26(), v27(), v28(), v29(), v30(), v31(), v32(), v33(), v34();
    virtual void v35(), v36(), v37(), v38(), v39(), v40(), v41(), v42(), v43(), v44();
    virtual void v45(), v46(), v47(), v48(), v49(), v50(), v51(), v52(), v53(), v54();
    virtual void v55(), v56(), v57(), v58(), v59(), v60();
    virtual void v61(V4, V4);
    int id;
    char unk_08[584];
};

extern "C" {
Object_08a3ba44 *FUN_08a3b778(int);
void *FUN_08a50fbc();
void FUN_08a52140(void *, int);
void *FUN_08a9e838(unsigned);
void FUN_08a87440(Object_08a3ba44 *, unsigned);
}

extern "C" Object_08a3ba44 *FUN_08a3ba44(const char *name, V4 pos, V4 target)
{
    Object_08a3ba44 *object = FUN_08a3b778(5);
    if (!object) {
        TextView path(name);
        unsigned hash = FUN_08a9d790(path);
        ignore(TextView(name));
        object = static_cast<Object_08a3ba44 *>(FUN_08a9e838(sizeof(Object_08a3ba44)));
        FUN_08a87440(object, hash);
    }
    object->v14(pos, 1);
    if (!(VFPU(vcmp_eq_q)(pos, target) & 32))
        object->v61(target, VFPU(unit0_y)());
    FUN_08a52140(FUN_08a50fbc(), object->id);
    return object;
}
