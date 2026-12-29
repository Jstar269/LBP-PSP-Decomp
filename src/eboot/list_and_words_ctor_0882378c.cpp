/* LBPMATCH module=EBOOT.BIN start=0x0882378c end=0x088237d4 symbol=_ZN12Obj_0882378cC1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the order of the zero stores (two vectors with ordinary constructors order them differently); names and types await human review. */
struct Words_0882378c;
extern "C" void FUN_08823750(Words_0882378c *words, unsigned size, const unsigned &fill);

struct Words_0882378c {
    unsigned *begin, *end, *capacity_end;
    void init() { begin = 0; end = 0; capacity_end = 0; }
    void resize(unsigned size) { FUN_08823750(this, size, unsigned()); }
};

struct Obj_0882378c {
    int unk_00; unsigned *unk_04, *unk_08;
    Words_0882378c words; /* +12 */
    Obj_0882378c();
};

Obj_0882378c::Obj_0882378c()
{
    unk_08 = 0;
    words.init();
    unk_04 = 0;
    unk_00 = 0;
    words.resize(6);
}
