/* LBPMATCH module=EBOOT.BIN start=0x08a37a84 end=0x08a37bc8 symbol=_ZThn152_N12Obj_08a37e789addTargetEi lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* target_ids.h of lane ad1227-m19 with the inline virtual functions two wip thunks need; as a shared header it breaks destroy_targets_08a364b0, 365fc, 37bc8, 37d14 and 37e6c. */
#ifndef LBP_TARGET_IDS_H
#define LBP_TARGET_IDS_H

/* A list of target ids that stops and forgets its targets when it is destroyed, and the two classes that own one. */
#include "lbp/two_vptr_bases.h"

struct ListedTarget {
    virtual void slot0();
    virtual void stop();
    virtual void set(float, int);
    virtual void slot3(float, int);
    char unk_04[56];
    int id;
};

extern const float DAT_08bab59c;       /* 1.0f */
extern "C" {
    Global_08a50fbc *FUN_08a50fbc();
    ListedTarget *FUN_08a52b38(Global_08a50fbc *world, int id);
    void FUN_08a9d390(void *text, int);
    void FUN_08a9bff8(void *text);
    void FUN_08a9e0c4(void *);
}

struct EmptyText {
    char data[24];
    explicit EmptyText(int id = -1) { FUN_08a9d390(this, id); }
    ~EmptyText() { FUN_08a9bff8(this); }
};

struct Flags_08be8480 {
    char unk_00[4];
    unsigned char unk_04;
};
extern Flags_08be8480 *DAT_08be8480;

/* Ten virtual functions, the nine before the destructor pure (table 0x08bc4450). */
struct PB_08bc4450 {
    virtual void w0() = 0;
    virtual bool addTarget(int id) = 0;
    virtual void w2() = 0;
    virtual void w3() = 0;
    virtual void w4() = 0;
    virtual void w5() = 0;
    virtual void w6() = 0;
    virtual void w7() = 0;
    virtual void setReversed(bool reversed) = 0;
    virtual ~PB_08bc4450() {}
};

/* The class at the root of PA_08a35074 (virtual table 0x08bc3f90, destructors 0x08a317e4 and 0x08a317f4). */
struct Base_08bc3f90 {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual ~Base_08bc3f90() {}
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
};

struct SceneMatrix;
struct SceneBody;

/* The objects the world finds by an id (virtual table 0x08bc40d8, constructors 0x08a31c30 and 0x08a3535c). Which of the
   fields belong to its base class is not known. */
struct PA_08a35074 : Base_08bc3f90 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual ~PA_08a35074();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual SceneMatrix v21();
    virtual void v22();
    virtual SceneBody *v23();
    virtual void v24();
    virtual int v25();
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
    virtual void v42(int);
    virtual void v43();
    virtual bool v44();
    virtual void v45();
    virtual int v46();      /* 0 here; an object that answers otherwise has the slot v62 */
    virtual int v47();      /* 0 here; an object that answers otherwise has the slot v76 */
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52(const int *id);
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    int unk_04;             /* its own id */
    char unk_08[40];
    float unk_30;
    char unk_34[8];
    int target_id;          /* of the object the destructor tells */
    int unk_40;
    int type;               /* 6: LinkObject, 35: GroupObject (scene_object_08a31c54.h) */
    char unk_48[72];
    int parent_id;          /* +0x90, -1: none */
    bool visible;           /* +0x94 */
    bool hidden_unless_flagged;     /* +0x95: shown only while the flag in DAT_08be8480 is set */
    bool hidden;            /* +0x96 */
    char unk_97;
};

struct Obj_08a36760 : PA_08a6ae78, PB_08bc4450 {
    virtual void v2();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    char unk_250[116];
    int mode;               /* +0x2c4 */
    int reversed;
    int kind;               /* what the targets were last set to */
    float value;
    int count;
    int *ids;
    char unk_2dc[20];
    int unk_2f0;

    virtual void setReversed(bool reversed);

    ~Obj_08a36760()
    {
        if (ids) {
            for (int i = 0; i < count; ++i) {
                Global_08a50fbc *world = FUN_08a50fbc();
                ListedTarget *target = FUN_08a52b38(world, ids[i]);
                if (target) {
                    target->set(DAT_08bab59c, 1);
                    target->stop();
                    EmptyText();
                    EmptyText();
                    target->id = -1;
                }
            }
            if (ids)
                FUN_08a9e0c4(ids);
            ids = 0;
        }
    }
};

struct Obj_08a37e78 : PA_08a35074, PB_08bc4450 {
    virtual void v2();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    char unk_9c[32];
    int kind;               /* +0xbc: what the targets were last set to */
    float value;
    int count;
    int *ids;

    virtual bool addTarget(int id);

    ~Obj_08a37e78()
    {
        if (ids) {
            for (int i = 0; i < count; ++i) {
                Global_08a50fbc *world = FUN_08a50fbc();
                ListedTarget *target = FUN_08a52b38(world, ids[i]);
                if (target) {
                    target->set(DAT_08bab59c, 1);
                    target->stop();
                    EmptyText();
                    EmptyText();
                    target->id = -1;
                }
            }
            if (ids)
                FUN_08a9e0c4(ids);
            ids = 0;
        }
    }
};

#endif
#include "lbp/target_ids.h"
#include "lbp/scene_object_08a31c54.h"

extern "C" bool FUN_089f8014(int, unsigned size);
extern "C" void *memcpy(void *, const void *, unsigned);

inline bool Obj_08a37e78::addTarget(int id)
{
    ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), id);
    EmptyText(int(id));
    int *old = ids;
    int *grown = new int[count + 1];
    if (FUN_089f8014(1, 0x80000)) {
        delete[] grown;
        return false;
    }
    memcpy(grown, old, count * sizeof(int));
    grown[count] = id;
    ++count;
    delete[] old;
    ids = grown;
    target->slot0();
    target->slot3(value, kind);
    return true;
}

/* The first virtual function defined here brings the inline ones into this object file. */
void Obj_08a37e78::v2() {}
// Differs in 2 words (81/81): the loads of value and kind before the last call stand in the other order. Named copies and an inline helper do not change it.
// near miss from lane ad1227-m19 (unreviewed)
