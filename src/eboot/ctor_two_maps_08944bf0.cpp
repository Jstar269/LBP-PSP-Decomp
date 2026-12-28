/* LBPMATCH module=EBOOT.BIN start=0x08944bf0 end=0x08944cac symbol=_ZN12Obj_08944bf0C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
    void FUN_0894a258(void *);
    void *FUN_08b9eb88(void *, int, int);
    extern char DAT_08bb7258;
}

enum RbColor_08944bf0 { RB_RED_08944bf0 = 0, RB_BLACK_08944bf0 = 1 };
struct RbNode_08944bf0 {
    RbColor_08944bf0 color;
    RbNode_08944bf0 *parent, *left, *right;
};
struct Map_08944bf0 {
    int compare;
    RbNode_08944bf0 header;
    unsigned count;
    void init()
    {
        FUN_08b9eb88(&header, 0, sizeof(RbNode_08944bf0));
        header.color = RB_RED_08944bf0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
        count = 0;
    }
};

struct Obj_08944bf0 {
    void *vt;
    int one;
    Map_08944bf0 t1;
    Map_08944bf0 t2;
    int g56;
    int g60;
    int g64;

    Obj_08944bf0();
};

Obj_08944bf0::Obj_08944bf0()
{
    FUN_0894a258(this);
    one = 1;
    vt = &DAT_08bb7258;
    t1.init();
    t2.init();
    g56 = 0;
    g60 = 0;
    g64 = 0;
}
