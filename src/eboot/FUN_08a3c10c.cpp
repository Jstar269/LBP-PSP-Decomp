/* LBPMATCH module=EBOOT.BIN start=0x08a3c10c end=0x08a3c1c8 symbol=FUN_08a3c10c lang=c++ cc=gcc404xs-O2 */
/* Ghidra pseudocode (lbpgen.py tag gen) corrected by an AI agent (lane lbp3b, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/global_08a50fbc.h"
struct Screen {
    virtual ~Screen();
};


struct Resource {
    int unk_00;
    int id;
};

extern bool DAT_08bf6c58;
extern Screen *DAT_08bf6c80;
extern Screen *DAT_08bf6c84;

extern "C" {
    void FUN_0896f07c(Dat08bf03b8 *manager, int flag, Screen *screen);
    Resource *FUN_08a3b778(int index);
    void FUN_08a52140(Global_08a50fbc *a, int id);
}

extern "C" void FUN_08a3c10c()
{
    DAT_08bf6c58 = false;
    Global_08a50fbc *a = FUN_08a50fbc();
    FUN_08a52140(a, FUN_08a3b778(2)->id);

    FUN_0896f07c(DAT_08bf03b8, 1, DAT_08bf6c84);
    delete DAT_08bf6c84;
    DAT_08bf6c84 = 0;

    FUN_0896f07c(DAT_08bf03b8, 1, DAT_08bf6c80);
    delete DAT_08bf6c80;
    DAT_08bf6c80 = 0;
}
// gcc404xs-O2 with "delete" of a class with a virtual destructor (slot 1): the function pointer goes to v1 as in the other -O2 code
// of this range. The C form of the virtual call at -O2 is 12 words off, at -Os it reuses v0.
