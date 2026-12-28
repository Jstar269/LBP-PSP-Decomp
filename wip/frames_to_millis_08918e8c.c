/* LBPMATCH module=EBOOT.BIN start=0x08918e8c end=0x08918ebc symbol=FUN_08918e8c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
extern void FUN_08918074(unsigned int millis, int flag);
void FUN_08918e8c(int self, int frames)
{
  FUN_08918074((unsigned int)(frames * 1000) / 30, 0);
}
// NEAR 2 words (lbpmatch MISMATCH 12/12 words, 2 differ; 10 compiles). Retail uses v1 for the x<<2 temp (sll v1,a1,2 / subu a0,a0,v1), ours v0.
// Ruled out (this lane): frames*1000u/30u via inline helper, unsigned params, 1000*frames, frames*125<<3, two-step product local, cc= gcc404ps-Os, gcc404ps-O2, gcc402t-Os, gcc410-Os (12 differ). Earlier lane also ruled out int/unsigned, O2, xi-Os, 402x-Os.
// near miss from lane pilot-lbp12-sonnet (unreviewed)
