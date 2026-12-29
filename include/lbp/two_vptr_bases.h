#ifndef LBP_TWO_VPTR_BASES_H
#define LBP_TWO_VPTR_BASES_H

/* Classes with two polymorphic bases, and those bases, shared by the sources of their this-adjusting destructor
   thunks. The number in a name is the address of the class's destructor or virtual table; member names are offsets
   until their meaning is known. */
#include "lbp/global_08a50fbc.h"
#include "lbp/rd3b_list.h"

/* A counted reference, released through 0x088050b8. */
extern "C" void FUN_088050b8(void *);

struct Ref_088050b8 {
    void *p;
    ~Ref_088050b8() {
        if (p)
            FUN_088050b8(p);
    }
};

struct PA_08bab530 {
    virtual ~PA_08bab530() {}
    virtual void a1();
    char data[8];
};

struct PB_08bc3820 {
    virtual ~PB_08bc3820() {}
    virtual void b1();
};

struct Obj_08a1a924 : PA_08bab530, PB_08bc3820 {
    virtual void a1();
};

struct Obj_08a1ac6c : PA_08bab530, PB_08bc3820 {
    virtual void a1();
};

struct Obj_08a1adc8 : PA_08bab530, PB_08bc3820 {
    virtual void a1();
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
    ~Obj_08a1adc8() { delete[] buf; }
    char unk_10[16];
    char *buf;
};

struct Obj_08a1b134 : PA_08bab530, PB_08bc3820 {
    virtual void a1();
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
    ~Obj_08a1b134() { delete[] buf; }
    char unk_10[16];
    char *buf;
};

struct Primary_08a6fbac {
    virtual ~Primary_08a6fbac();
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
    virtual void v70();
    char data[148];
};

struct Second_08a6fbac {
    virtual ~Second_08a6fbac();
    virtual void w2();
};

struct Base_08a6fbac : Primary_08a6fbac, Second_08a6fbac {
    virtual ~Base_08a6fbac();
};

struct SceneBody;               /* scene_object_08a31c54.h */

struct PA_08a6ae78 {
    PA_08a6ae78(int id, int, int, int);
    virtual ~PA_08a6ae78();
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
    virtual SceneBody *v23();
    virtual void v24();
    virtual void *v25();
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
    virtual void v41(float);
    virtual void v42(int);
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
    virtual void v73(int);
    virtual void v74();
    virtual void v75();
    int id;                     /* this and the next named fields up to parent_id as in PA_08a35074 (target_ids.h) */
    char unk_08[46];
    bool unk_36;
    bool unk_37;
    char unk_38[12];
    int type;                   /* +0x44 */
    char unk_48[72];
    int parent_id;              /* +0x90 */
    char unk_94[4];
    PA_08a6ae78 *parent;        /* +0x98 */
    ListLink parts;             /* +0x9c: a list of PA_08a6ae78 * */
    char unk_a4[424];
};

struct Primary_08a364b0 {
    Primary_08a364b0();
    virtual ~Primary_08a364b0();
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
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    char data[584];
};

/* Read from the virtual table 0x08bc6aa0: the second base has eight slots, and Base_08a364b0 overrides them all, which gives each
   a slot of its own behind the 76 of the first base, and adds one more. */
struct Second_08a364b0 {
    Second_08a364b0();
    virtual ~Second_08a364b0();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
};

struct Base_08a364b0 : Primary_08a364b0, Second_08a364b0 {
    Base_08a364b0(int, int, int);
    virtual ~Base_08a364b0();
    virtual void w2();
    virtual void w3();
    virtual void w4();
    virtual void w5();
    virtual void w6();
    virtual void w7();
    virtual void v83();
};

#endif
