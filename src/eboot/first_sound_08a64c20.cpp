/* LBPMATCH module=EBOOT.BIN start=0x08a64c20 end=0x08a64ce8 symbol=FUN_08a64c20 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/audio_manager_0891382c.h"
#include "lbp/target_ids.h"

struct Object_0897c374;

struct Object_08a64c20 : PA_08a35074 {
    char unk_98[436];
    int unk_24c;
    char unk_250[4];
};

struct Holder_089f683c {
    char unk_00[40];
    Object_0897c374 *unk_28;
};

extern "C" {
extern int DAT_08bef40c;
extern float DAT_08bdc1d0;       /* -9e8f */
void FUN_088d2918(int);
Holder_089f683c *FUN_089f683c();
void FUN_0897c374(Object_0897c374 *, char *, V4);

void FUN_08a64c20(Object_08a64c20 *o)
{
    if (DAT_08bdc1d0 < o->unk_30)
        return;
    FUN_088d2918(o->unk_24c);
    AudioManager *audio = FUN_08914a7c();
    FUN_08913dd8(audio, 0, FUN_08914e94(FUN_08914a7c(), DAT_08bef40c), 24, 0, 0, 1024, 0);
    FUN_0897c374(FUN_089f683c()->unk_28, o->unk_250, o->matrix.r[3]);
    o->v42(0);
}
}
