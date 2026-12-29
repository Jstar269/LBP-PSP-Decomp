/* LBPMATCH module=EBOOT.BIN start=0x08a25880 end=0x08a25970 symbol=FUN_08a25880 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rows_089d90e8.h"

struct Screen_08a25880 {
    char pad_00[8];
    float aspect;
};
struct Matrix_08a25880 {
    char unk_00[96];
};
struct Device_08a25880;

extern "C" {
extern Device_08a25880 *DAT_08bdc188;
extern M4 DAT_08bf6080;
extern Screen_08a25880 *DAT_08bf6144;
extern Matrix_08a25880 DAT_08bf6010, DAT_08bf5fb0, DAT_08bf5f50;
void FUN_089699fc(Device_08a25880 *, const M4 *);
float atanf(float);
void FUN_08a97b48(int, float);
void FUN_08adc0f4(Matrix_08a25880 *, float, float, float, float);
void FUN_08adc0c0(Matrix_08a25880 *, const Matrix_08a25880 *);

void FUN_08a25880(const Rows *view)
{
    DAT_08bf6080 = view->whole();
    FUN_089699fc(DAT_08bdc188, &view->whole());
    float half = atanf(1.0f / VFPU(get)(VFPU(raw)(view->f[5]), 0));
    float degrees = half * 57.2957802f;
    FUN_08a97b48(272, degrees + degrees);
    FUN_08adc0f4(&DAT_08bf6010, half + half, DAT_08bf6144->aspect, 0.5f, 1000.0f);
    FUN_08adc0c0(&DAT_08bf5fb0, &DAT_08bf6010);
    FUN_08adc0c0(&DAT_08bf5f50, &DAT_08bf5fb0);
}
}
// NOT exact, 9 words differ: order of the first two lv.q loads, and lui/lwc1 of 1.0 against mfv.
// Tried: statement orders.
// near miss from lane ad1229-v11 (unreviewed)
