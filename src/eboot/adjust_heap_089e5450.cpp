/* LBPMATCH module=EBOOT.BIN start=0x089e5450 end=0x089e55cc symbol=_Z11adjust_heapI13Pair_089e5450PFiRKS0_S2_EEvPT_iiS5_T0_ lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/adjust_heap.h"

struct Pair_089e5450 {
    unsigned int unk_00;
    unsigned int unk_04;
};
typedef int (*Compare_089e5450)(const Pair_089e5450 &, const Pair_089e5450 &);

template void adjust_heap(Pair_089e5450 *, int, int, Pair_089e5450, Compare_089e5450);
