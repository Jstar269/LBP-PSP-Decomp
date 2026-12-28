#ifndef LBP_TARGET_IDS_H
#define LBP_TARGET_IDS_H

/* A list of target ids that stops and forgets its targets when it is destroyed, and the two classes that own one. */
#include "lbp/two_vptr_bases.h"

struct ListedTarget {
    virtual void slot0();
    virtual void stop();
    virtual void set(float, int);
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
    EmptyText() { FUN_08a9d390(this, -1); }
    ~EmptyText() { FUN_08a9bff8(this); }
};

struct PB_08bc4450 {
    virtual ~PB_08bc4450() {}
    virtual void w2();
};

struct PA_08a35074 {
    virtual ~PA_08a35074();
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
    virtual void v21();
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
    char unk_4[148];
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
    char unk_250[132];
    int count;
    int *ids;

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
    char unk_9c[40];
    int count;
    int *ids;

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
