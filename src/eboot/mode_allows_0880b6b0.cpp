/* LBPMATCH module=EBOOT.BIN start=0x0880b6b0 end=0x0880b8a8 symbol=FUN_0880b6b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Flags_0880b6b0 {
    unsigned bits;
};
struct Entity_0880b6b0 {
    virtual void v0();   virtual void v1();   virtual void v2();   virtual void v3();
    virtual void v4();   virtual void v5();   virtual void v6();   virtual void v7();
    virtual void v8();   virtual void v9();   virtual void v10();  virtual void v11();
    virtual void v12();  virtual void v13();  virtual void v14();  virtual void v15();
    virtual void v16();  virtual void v17();  virtual void v18();  virtual void v19();
    virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();
    virtual void v24();  virtual void v25();  virtual void v26();  virtual void v27();
    virtual void v28();  virtual void v29();  virtual void v30();  virtual void v31();
    virtual void v32();  virtual void v33();  virtual void v34();  virtual void v35();
    virtual void v36();
    virtual const Flags_0880b6b0 *flags();   /* +148 */
    virtual void v38();  virtual void v39();  virtual void v40();  virtual void v41();
    virtual void v42();  virtual void v43();
    virtual int v44();                       /* +176 */
    virtual int v45();
    virtual int v46();
    virtual int v47();

    int unk_04[16];
    int type;
};
struct Owner_0880b6b0 {
    char unk_00[432];
    int mode;
};

inline bool allowed_type(int type)
{
    switch (type) {
    case 0:
    case 9: case 10:
    case 13: case 14: case 15:
    case 20: case 21:
    case 29:
    case 34:
    case 40: case 41:
    case 43: case 44:
    case 48: case 49:
    case 54:
        return true;
    }
    return false;
}

inline bool always_refused(int type) { return type == 18 || type == 38 || type == 3; }
extern "C" int FUN_0880b6b0(Owner_0880b6b0 *self, Entity_0880b6b0 *entity)
{
    int type = entity->type;
    if (!always_refused(type)) {
        switch (self->mode) {
        case 0:
            if (type != 22)
                return 0;
            if (!(entity->flags()->bits & 0x40))
                return 1;
            return 0;
        case 2:
            if (type == 22 || type == 39 || type == 31)
                return 1;
            return 0;
        case 6:
            if (entity->v45() || entity->v46() || entity->v47() || allowed_type(entity->type))
                return 1;
            break;
        case 8:
            if (entity->v44())
                return 1;
            break;
        default:
            return 1;
        }
    }
    return 0;
}
