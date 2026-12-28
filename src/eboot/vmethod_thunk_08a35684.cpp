/* LBPMATCH module=EBOOT.BIN start=0x08a35684 end=0x08a3569c symbol=_ZThn588_N12Obj_08a356902fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a35690; exact match verified; names and types await human review. */
struct PA_08a35684 {
    virtual void key();
    char data[584];
};
struct PB_08a35684 {
    virtual bool fn();
};
struct Obj_08a35690 : PA_08a35684, PB_08a35684 {
    virtual void key();
    virtual bool fn() { return m_2c8 != 0; }
    char unk_250[120];
    int m_2c8;
};
void Obj_08a35690::key()
{
}
