/* LBPMATCH module=EBOOT.BIN start=0x08a86afc end=0x08a86be0 symbol=FUN_08a86afc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/two_vptr_bases.h"
#include "lbp/rows_089d90e8.h"

struct Thing_08a86afc;

struct Mat {
    V4 r[4];
    Mat() {}
    Mat(const Mat &o) { *(M4 *)this = *(const M4 *)&o; }
};

struct ThingVt_08a86afc {
    void *unk_00[21];
    Rows *(*matrix)(Rows *, Thing_08a86afc *);
    void *unk_58[51];
    int (*busy)(Thing_08a86afc *);
};

struct Thing_08a86afc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual Mat matrix();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual int busy();
    char pad_04[124];
    V4 position;
    char pad_90[592];
    float range;
    char pad_2e4[973];
    bool away;
};

extern "C" {
Global_08a50fbc *FUN_08a50fbc();
extern Thing_08a86afc *DAT_08bf7304;

int FUN_08a86afc(Thing_08a86afc *o, float *distance)
{
    FUN_08a50fbc();
    Thing_08a86afc *player = DAT_08bf7304;
    V4 p = point2(player->position);
    Mat m = o->matrix();
    V4 d = point2(sub2(p, point2(m.r[3])));
    V4 length = VFPU(vdot_p)(d, d);
    *(V4 *)distance = length;
    float near = value(length);

    float range = o->range;
    bool away = player->away;
    int busy = player->busy();
    return near < range * range && !away && !busy;
}
}
// NOT exact, 1 words differ: retail stores the vdot.p result with sv.s, ours with sv.q.
// Tried: value(length) into a float (4 words), set/lane forms.
// near miss from lane ad1229-v11 (unreviewed)
