/* LBPMATCH module=EBOOT.BIN start=0x08a574a4 end=0x08a574f0 symbol=_ZThn588_N12Obj_08a574b0D0Ev lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and the deleting destructor (D0) of Obj_08a574b0; exact match verified; names and types await human review. */
/* Obj_08a574b0 derives from Base_08a3e7ac (base-object destructor 0x08a3e7ac), itself derived from two polymorphic classes so the second vptr sits at +588. Its own vtable (0x08bc61c8) has 77 primary slots (second vptr at _ZTV+324). The implicit destructor resets both vptrs, calls Base_08a3e7ac::~Base_08a3e7ac(), and tail-calls operator delete. The key function is defined here so GCC emits the vtable with D1 and D0, each after its thunk in .gnu.linkonce.t.<D1|D0>. */
struct Primary_08a3e7ac {
    virtual ~Primary_08a3e7ac();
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
    virtual void v76();
    char data[584];
};
struct Second_08a3e7ac {
    virtual ~Second_08a3e7ac();
    virtual void w2();
};
struct Base_08a3e7ac : Primary_08a3e7ac, Second_08a3e7ac {
    virtual ~Base_08a3e7ac();
};
struct Obj_08a574b0 : Base_08a3e7ac {
    virtual void v2();
};
void Obj_08a574b0::v2()
{
}
