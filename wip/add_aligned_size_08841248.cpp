/* LBPMATCH module=EBOOT.BIN start=0x08841248 end=0x08841310 symbol=FUN_08841248 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/profile_save_task.h"

struct Result_08841248 : AsyncTask {
    int error;
    char pad_44[52];
    unsigned *size;
};
struct Total_08841248 {
    char pad_00[20];
    unsigned total;
};
extern "C" unsigned FUN_08946920(unsigned);
extern "C" void FUN_08841000(Total_08841248 *);

static inline int getError(const Counted<Result_08841248> &r) { return r.p->error; }

extern "C" void FUN_08841248(const Counted<Result_08841248> &result, Total_08841248 *target)
{
    if (!getError(result)) {
        Counted<Result_08841248> held(result);
        target->total += FUN_08946920(*held.p->size);
    }
    FUN_08841000(target);
}

// Near miss. Four instructions short. The compiler elides both null tests around the counted handle.
// Tried reference and value handles, getters and different profiles.
// near miss from lane ad1229-p13 (unreviewed)
