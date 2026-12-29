/* LBPMATCH module=EBOOT.BIN start=0x08a9ae00 end=0x08a9ae48 symbol=_ZN17Listener_08a9ae00D0Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct ListenerBase_08a9aa98 {
    virtual ~ListenerBase_08a9aa98();
    virtual void v2();
};

/* Virtual table 0x08bcab58. */
struct Listener_08a9ae00 : ListenerBase_08a9aa98 {
    virtual ~Listener_08a9ae00() {}
    virtual void v2();
    static void operator delete(void *p)
    {
        if (p)
            ::operator delete(p);
    }
};

/* The first virtual function defined here brings the inline destructors into this object file. */
void Listener_08a9ae00::v2() {}
