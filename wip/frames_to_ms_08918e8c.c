/* LBPMATCH module=EBOOT.BIN start=0x08918e8c end=0x08918ebc symbol=FUN_08918e8c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet); near miss; names and types await human review. */
extern void FUN_08918074(unsigned, int);
void FUN_08918e8c(int p, int ms)
{
  FUN_08918074((unsigned)(ms * 1000) / 30, 0);
}
// NEAR 2 words (sll v0,a1,2 / subu a0,a0,v0 where retail has v1): retail shift temp is v1, ours v0; same code otherwise.
// ruled out (17 compiles): inline helper, separate temp, unsigned param, 1000/30u, (ms*125)<<3, ms*125*8, void/int return, callee (unsigned,unsigned), profiles gcc404xs-Os, 404x-Os, 404xi-Os, 402t-Os, 402x-O2, 410-Os/O2
// near miss from lane lbp-timers-misc (unreviewed)
