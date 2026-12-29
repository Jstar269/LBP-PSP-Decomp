/* LBPMATCH module=EBOOT.BIN start=0x08957410 end=0x08957444 symbol=_ZThn4_N12Obj_0895741c4loadEv lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_reader_0895739c.h"

extern int DAT_08befa50;
extern "C" int FUN_08956d6c(void *, int, void *);

struct Loader_0895741c {
    virtual void b0() {}
    virtual void load() = 0;
};
struct Obj_0895741c : LevelReader_0895739c, Loader_0895741c {
    virtual void c0();
    virtual void load()
    {
        DAT_08befa50 = 0;
        read(FUN_08956d6c, 0, 0, 1);
    }
};

/* The key function: defining it emits the vtable here, and with it the inline method behind its thunk. */
void Obj_0895741c::c0()
{
}
