/* LBPMATCH module=EBOOT.BIN start=0x08a8bf70 end=0x08a8c07c symbol=FUN_08a8bf70 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08814438.h"

struct Key_08a8bf70 {
    int id;
    int unk_04;
};

struct Text_08a8bf70 {
    int unk_00[6];
};

struct Trigger_08a8bf70 : SceneObject {
    char pad_90[592];
    float radius;
    char pad_2e4[4];
    int name;
    char pad_2ec[8];
    int wanted;
    char pad_2f8[32];
    struct Set_08a62ba4 *set;
};

struct Rows_08a8bf70 {
    union {
        M4 m;
        V4 r[4];
    };
};

extern "C" {
struct Scene_08a50fbc *FUN_08a50fbc(void);
int FUN_08a9d390(Text_08a8bf70 *, int);
void _ZN12Mem_08a9bff8D1Ev(Text_08a8bf70 *);
Set_08a62ba4 *FUN_08a52a88(Scene_08a50fbc *, int, const Key_08a8bf70 *);
void *FUN_08a62ba4(Set_08a62ba4 *, int, V4, V4);

void FUN_08a8bf70(Trigger_08a8bf70 *o, int *on, float *strength)
{
    Scene_08a50fbc *scene = FUN_08a50fbc();
    Key_08a8bf70 key;
    Text_08a8bf70 text;
    key.id = o->name;
    FUN_08a9d390(&text, key.id);
    _ZN12Mem_08a9bff8D1Ev(&text);
    o->set = FUN_08a52a88(scene, 22, &key);
    if (!o->set)
        return;
    Rows_08a8bf70 m;
    o->vt->slot_54(&m.m, o);
    float radius = o->radius;
    V4 reach = scalar(radius * radius);
    int wanted = o->wanted ? o->wanted : -1;
    if (FUN_08a62ba4(o->set, wanted, m.r[3], reach)) {
        *on = 1;
        *strength = 1.0f;
    } else {
        *on = 0;
        *strength = 0.0f;
    }
}
}
// mul.s puts the square in a register of its own ($f1 where ours reuses $f0), the open shape of VECTOR.md; $v0 and $v1 are exchanged after it. Tried: seven spellings of the square and of the id.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 5 words differed in the lane
