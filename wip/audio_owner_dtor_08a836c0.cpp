/* LBPMATCH module=EBOOT.BIN start=0x08a836c0 end=0x08a839c4 symbol=_ZN12Obj_08a836c0D0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/pointer_list_erase.h"
struct Global_08a50fbc { char unk_0[3104]; PayloadList listeners; };
extern "C" { Global_08a50fbc *FUN_08a50fbc(); void FUN_08a9d390(void*,int); void FUN_08a9bff8(void*); }
struct EmptyText { char data[24]; EmptyText() { FUN_08a9d390(this, -1); } ~EmptyText() { FUN_08a9bff8(this); } };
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
    char unk_4[148];
};

struct PB_08bc4d50 {
    virtual ~PB_08bc4d50() {}
    virtual void w2();
};

struct Widget_08a836c0 {
    char unk_00[512];
    bool active;
};

struct Member_0897ba1c {
    char unk_00[128];
    ~Member_0897ba1c();
};

struct Member_0897a5b0 {
    char unk_00[28];
    ~Member_0897a5b0();
};

struct Mem_08a9bff8 {
    char data[24];
    ~Mem_08a9bff8();
};

struct Obj_08a836c0 : PA_08a35074, PB_08bc4d50 {
    virtual void v2();
    char unk_9c[24];
    void *resources;
    Mem_08a9bff8 texts_184[3];
    Mem_08a9bff8 texts_256[3];
    Mem_08a9bff8 texts_328[3];
    Mem_08a9bff8 texts_400[3];
    Mem_08a9bff8 texts_472[3];
    Mem_08a9bff8 texts_544[3];
    int first_ids[3], second_ids[3], third_ids[3];
    char unk_28c[8];
    Member_0897a5b0 channel;
    Member_0897ba1c stream;
    bool unk_330;

    virtual ~Obj_08a836c0();
};

extern Obj_08a836c0 *DAT_08bf7410;
extern int DAT_08bb0028;
extern const float DAT_08bad80c;
extern "C" {
    void FUN_08a3fa40(PayloadList *, PB_08bc4d50 *);
    void *FUN_08914a7c();
    void FUN_08913e58(void *, void *);
    void FUN_08a537dc(Global_08a50fbc *, int id);
    bool FUN_0897a3c8(Member_0897ba1c *);
    bool FUN_0897a3a4(Member_0897a5b0 *);
    void FUN_0897b968(Member_0897ba1c *);
    void FUN_0897a53c(Member_0897a5b0 *);
    void *FUN_089f683c();
    void FUN_0897cf2c(int);
    Widget_08a836c0 *FUN_08a3b778(int);
    void FUN_08a5c028(Widget_08a836c0 *);
    void FUN_08a834fc(Obj_08a836c0 *, float);
}

Obj_08a836c0::~Obj_08a836c0()
{
    if (this == DAT_08bf7410) {
        if (!FUN_0897a3c8(&stream))
            FUN_0897b968(&stream);
        if (!FUN_0897a3a4(&channel))
            FUN_0897a53c(&channel);
        FUN_0897cf2c(((int *)FUN_089f683c())[10]);
        Widget_08a836c0 *widget = FUN_08a3b778(2);
        FUN_08a5c028(widget);
        widget->active = false;
        if (!unk_330)
            FUN_08a834fc(this, DAT_08bad80c);
    }
    FUN_08913e58(FUN_08914a7c(), resources);
    FUN_08a3fa40(&FUN_08a50fbc()->listeners, static_cast<PB_08bc4d50 *>(this));
    for (int i = 0; i < 3; ++i)
        FUN_08a537dc(FUN_08a50fbc(), first_ids[i]);
    for (int i = 0; i < 3; ++i)
        FUN_08a537dc(FUN_08a50fbc(), second_ids[i]);
    for (int i = 0; i < 3; ++i)
        FUN_08a537dc(FUN_08a50fbc(), third_ids[i]);
    if (DAT_08bf7410 == this)
        DAT_08bf7410 = 0;
}
// 193 of 193 words, 31 differ, registers only: retail computes the address of the member at +688 before the one at +660
// (s5, s4), ours the other way round, and the address registers of the three string arrays follow from that. Ruled out: member
// destructors declared or inline, the two members in one struct, a local pointer, an inline helper, member order in the test,
// profiles gcc404x, gcc404xsg, gcc402x and gcc410 at -O2. The sibling 0x08a83d60 has the same shape.
