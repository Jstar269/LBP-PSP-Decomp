/* LBPMATCH module=EBOOT.BIN start=0x089e55cc end=0x089e570c symbol=_Z11adjust_heapIPvPFiS0_S0_EEvPT_iiS3_T0_ lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/adjust_heap.h"

typedef int (*Compare_089e55cc)(void *, void *);

template void adjust_heap(void **, int, int, void *, Compare_089e55cc);
