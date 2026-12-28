/* LBPMATCH module=EBOOT.BIN start=0x08994e68 end=0x08994ed4 symbol=_ZN12Obj_08994e68D1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/dtor_08993754.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08adb8a4(void *p);
    void FUN_0897489c(void *p);
}
extern void *DAT_08bbffd8[];

struct IntrusiveObj_08994e68 {
    virtual void destroy();
    int rc;
};

struct IntrusiveRef_08994e68 {
    IntrusiveObj_08994e68 *p;

    ~IntrusiveRef_08994e68()
    {
        IntrusiveObj_08994e68 *obj = p;
        if (obj && --obj->rc == 0) {
            obj->destroy();
            FUN_08adb8a4(obj);
        }
    }
};

struct Base_08994e68 {
    void **vtable;
    char unk_04[24];
    ~Base_08994e68() { FUN_0897489c(this); }
};

struct Obj_08994e68 : Base_08994e68 {
    IntrusiveRef_08994e68 ref_1c;
    ~Obj_08994e68();
};

Obj_08994e68::~Obj_08994e68()
{
    vtable = DAT_08bbffd8;
}
