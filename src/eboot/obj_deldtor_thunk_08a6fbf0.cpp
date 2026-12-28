/* LBPMATCH module=EBOOT.BIN start=0x08a6fbf0 end=0x08a6fc3c symbol=_ZThn152_N12Obj_08a6fbfcD0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a6fbfc; exact match verified; names and types await human review. */
/* Obj_08a6fbfc derives from Base_08a37bc8 (base-object destructor 0x08a37bc8), itself derived from two polymorphic classes so the second vptr sits at +152. Its own vtable (0x08bc7e78) has 71 primary slots (second vptr at _ZTV+300). The implicit destructor resets both vptrs, calls Base_08a37bc8::~Base_08a37bc8(), and tail-calls operator delete. The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
struct Primary_08a37bc8 {
    virtual ~Primary_08a37bc8();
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
struct Second_08a37bc8 {
    virtual ~Second_08a37bc8();
    virtual void w2();
};
struct Base_08a37bc8 : Primary_08a37bc8, Second_08a37bc8 {
    virtual ~Base_08a37bc8();
};
struct Obj_08a6fbfc : Base_08a37bc8 {
    virtual void v2();
};
void Obj_08a6fbfc::v2()
{
}
