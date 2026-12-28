/* LBPMATCH module=EBOOT.BIN start=0x08a35614 end=0x08a35628 symbol=_ZThn588_N12Obj_08a356202fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a35620; exact match verified; names and types await human review. */
struct PA_08a35614 {
    virtual void key();
    char data[584];
};
struct PB_08a35614 {
    virtual int fn();
};
struct Obj_08a35620 : PA_08a35614, PB_08a35614 {
    virtual void key();
    virtual int fn() { return m_2d4; }
    char unk_250[132];
    int m_2d4;
};
void Obj_08a35620::key()
{
}
