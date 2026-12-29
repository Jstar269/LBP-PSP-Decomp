/* LBPMATCH module=EBOOT.BIN start=0x088c0f2c end=0x088c0f9c symbol=FUN_088c0f2c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Session_088c0f2c {
    char unk_00[184];
    int kind;
};
struct Style_088c0f2c {
    char unk_00[32];
    int icon;
};
extern "C" {
    void FUN_089ecaa8();
    Session_088c0f2c *FUN_089ea97c();
    void FUN_089ce064(void *, int *);
    void *_Znwj(unsigned);
    extern Style_088c0f2c *DAT_08bee5f4, *DAT_08bee5f8;
}
struct Child_088c0f2c {
    char unk_00[52];
    Child_088c0f2c(int *icon) { FUN_089ce064(this, icon); }
};

inline int sessionKind()
{
    FUN_089ecaa8();
    return FUN_089ea97c()->kind;
}

extern "C" Child_088c0f2c *FUN_088c0f2c()
{
    int *icon;
    if (sessionKind() == 14)
        icon = &DAT_08bee5f8->icon;
    else
        icon = &DAT_08bee5f4->icon;
    return new Child_088c0f2c(icon);
}
// differs: retail loads the style pointer into s0 in both arms, has li a0,52 in the delay slot of the branch and adds 32 to s0 in the delay slot of operator new; the new object is in s1 (ours: s0).
// ruled out: ?:, if/else, inline style getters, references, base class pointers stepped by one, char pointers, a direct operator new.
// near miss from lane ad1227-s03 (unreviewed)
