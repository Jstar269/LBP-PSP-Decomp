/* LBPMATCH module=EBOOT.BIN start=0x08a374ac end=0x08a374c0 symbol=_ZThn152_N12Obj_08a374b82fnEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (Antigravity, Gemini 4 Neon): the this-adjusting thunk and inline virtual method of Obj_08a374b8; exact match verified; names and types await human review. */
struct PA_08a374ac {
    virtual void key();
    char data[148];
};
struct PB_08a374ac {
    virtual int fn();
};
struct Obj_08a374b8 : PA_08a374ac, PB_08a374ac {
    virtual void key();
    virtual int fn() { return m_c8; }
    char unk_9c[44];
    int m_c8;
};
void Obj_08a374b8::key()
{
}
