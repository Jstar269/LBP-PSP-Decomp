/* LBPMATCH module=EBOOT.BIN start=0x08a60b48 end=0x08a60b5c symbol=_ZThn588_N12Obj_08a60b542fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a60b54; exact match verified; names and types await human review. */
struct PA_08a60b48 {
    virtual void key();
    char data[584];
};
struct PB_08a60b48 {
    virtual int fn();
};
struct Obj_08a60b54 : PA_08a60b48, PB_08a60b48 {
    virtual void key();
    virtual int fn() { return 1; }
    
};
void Obj_08a60b54::key()
{
}
