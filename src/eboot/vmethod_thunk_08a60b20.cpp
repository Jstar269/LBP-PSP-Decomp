/* LBPMATCH module=EBOOT.BIN start=0x08a60b20 end=0x08a60b34 symbol=_ZThn588_N12Obj_08a60b2c2fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a60b2c; exact match verified; names and types await human review. */
struct PA_08a60b20 {
    virtual void key();
    char data[584];
};
struct PB_08a60b20 {
    virtual float fn();
};
struct Obj_08a60b2c : PA_08a60b20, PB_08a60b20 {
    virtual void key();
    virtual float fn() { return m_250; }
    float m_250;
};
void Obj_08a60b2c::key()
{
}
