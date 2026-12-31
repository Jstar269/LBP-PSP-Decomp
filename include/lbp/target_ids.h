#ifndef LBP_TARGET_IDS_H
#define LBP_TARGET_IDS_H

/* A list of target ids that stops and forgets its targets when it is destroyed, and the two classes that own one. */
#include "lbp/dat_08be8480.h"
#include "lbp/rd4a_clearable.h"
#include "lbp/text_concat.h"
#include "lbp/two_vptr_bases.h"
#include "lbp/vector_types.h"

struct ListedTarget {
    virtual void slot0();
    virtual void stop();
    virtual void set(float, int);
    virtual void slot3(int, float);
    virtual void slot4();
    virtual bool slot5();
    char unk_04[49];
    bool unk_35;
    char unk_36[6];
    int id;                 /* of the object that drives it, -1: none */

    void attach(const PA_08a6ae78 *driver)
    {
        if (!driver) {
            FUN_08a9d390(-1);
            FUN_08a9d390(-1);
            id = -1;
        } else {
            FUN_08a9d390(driver->id);
            id = driver->id;
        }
    }
};

extern const float DAT_08bab59c;       /* 1.0f */
extern "C" {
    Global_08a50fbc *FUN_08a50fbc();
    ListedTarget *FUN_08a52b38(Global_08a50fbc *world, int id);
    void FUN_08a9e0c4(void *);
}

/* The second base (virtual table 0x08bc4450): nine pure slots, then the destructors. */
struct PB_08bc4450 {
    virtual void drive_targets() = 0;
    virtual bool add_target(int) = 0;
    virtual void remove_target(int, bool) = 0;
    virtual void w3() = 0;
    virtual void w4() = 0;
    virtual int getMode() = 0;
    virtual void setMode(int mode) = 0;
    virtual void w7() = 0;
    virtual void w8() = 0;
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
    virtual void v13(const M4 *matrix, int);
    virtual void v14(V4 position, int);
};

struct SceneMatrix;             /* scene_object_08a31c54.h */
struct Body_08a0febc;           /* phys_world_08a12b64.h */
struct SceneHit;

/* The objects the world finds by an id (virtual table 0x08bc40d8, constructors 0x08a31c30 and 0x08a3535c). Which of the
   fields belong to its base class is not known. */
struct PA_08a35074 : Base_08bc3f90 {
    explicit PA_08a35074(int type);     /* 0x08a31c30 */
    PA_08a35074(int id, int type);      /* 0x08a3535c */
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
    virtual V4 v18();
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
    virtual void v33(int);
    virtual void v34();
    virtual int v35(SceneHit *hit, V4 from, V4 to);
    virtual void drive_targets();
    virtual Body_08a0febc *v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41(float);
    virtual void v42(int);
    virtual bool v43();
    virtual bool v44();
    virtual bool v45();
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
    V4 unk_10, unk_20;
    float unk_30;           /* time left: v8 counts it down; at -900000000 or below the object stays */
    bool expired;
    bool unk_35;
    unsigned char unk_36, unk_37;
    char unk_38[4];
    int target_id;          /* of the object the destructor tells */
    int unk_40;
    int type;               /* 6: LinkObject, 35: GroupObject (scene_object_08a31c54.h) */
    RowMatrix matrix;       /* +0x50: the identity at first */
    int parent_id;          /* +0x90, -1: none */
    bool visible;           /* +0x94 */
    bool hidden_unless_flagged;     /* +0x95: shown only while the flag in DAT_08be8480 is set */
    bool hidden;            /* +0x96 */
    char unk_97;
};

struct Obj_08a36760 : PA_08a6ae78, PB_08bc4450 {
    virtual void v2();
    virtual void drive_targets();
    virtual bool add_target(int id);
    virtual void remove_target(int id, bool keep_running);
    virtual int getMode();
    virtual void setMode(int mode);
    virtual void w7();
    virtual void w8();
    ClearableBlock unk_250;
    int mode;               /* +0x2c4 */
    int reversed;
    int kind;               /* what the targets were last set to */
    float value;
    int count;
    int *ids;
    char unk_2dc[12];
    int unk_2e8;            /* an object id */
    char unk_2ec[4];
    int unk_2f0;

    int find(int id)
    {
        const int length = count;
        for (int i = 0; i < length; ++i) {
            if (ids[i] == id)
                return i;
        }
        return -1;
    }

    Obj_08a36760(int first, int second, int third);
    ~Obj_08a36760()
    {
        if (ids) {
            for (int i = 0; i < count; ++i) {
                Global_08a50fbc *world = FUN_08a50fbc();
                ListedTarget *target = FUN_08a52b38(world, ids[i]);
                if (target) {
                    target->set(DAT_08bab59c, 1);
                    target->stop();
                    FUN_08a9d390(-1);
                    FUN_08a9d390(-1);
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
    virtual void drive_targets();
    virtual bool add_target(int);
    virtual void remove_target(int, bool);
    virtual void w3();
    virtual void w4();
    virtual int getMode();
    virtual void setMode(int mode);
    virtual void w7();
    virtual void w8();
    virtual void v69(int *, int *);
    char unk_9c[24];
    int mode;               /* +0xb4 */
    int unk_b8;
    int kind;               /* +0xbc: what the targets were last set to */
    float value;
    int count;
    int *ids;

    Obj_08a37e78(int kind);
    ~Obj_08a37e78()
    {
        if (ids) {
            for (int i = 0; i < count; ++i) {
                Global_08a50fbc *world = FUN_08a50fbc();
                ListedTarget *target = FUN_08a52b38(world, ids[i]);
                if (target) {
                    target->set(DAT_08bab59c, 1);
                    target->stop();
                    FUN_08a9d390(-1);
                    FUN_08a9d390(-1);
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
